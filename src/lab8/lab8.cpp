#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
#include <clocale>
using namespace std;

struct State
{
    char name[50];
    char language[30];
    char currency[20];
    float rate;
};

void createFile()
{
    FILE* f = fopen("states.dat", "wb");
    int n;
    cout << "Сколько государств? ";
    cin >> n;
    cin.ignore();
    State s;
    for (int i = 0; i < n; i++)
    {
        cout << "Название: "; cin.getline(s.name, 50);
        cout << "Язык: "; cin.getline(s.language, 30);
        cout << "Валюта: "; cin.getline(s.currency, 20);
        cout << "Курс: "; cin >> s.rate; cin.ignore();
        fwrite(&s, sizeof(s), 1, f);
    }
    fclose(f);
}

void printFile()
{
    FILE* f = fopen("states.dat", "rb");
    State s;
    cout << "\nСодержимое файла:\n";
    while (fread(&s, sizeof(s), 1, f))
        cout << s.name << " | " << s.language << " | " << s.currency << " | " << s.rate << endl;
    fclose(f);
}

void addTwo()
{
    FILE* f = fopen("states.dat", "ab");
    State s;
    cout << "Добавляем 2 государства:\n";
    for (int i = 0; i < 2; i++)
    {
        cout << "Название: "; cin.getline(s.name, 50);
        cout << "Язык: "; cin.getline(s.language, 30);
        cout << "Валюта: "; cin.getline(s.currency, 20);
        cout << "Курс: "; cin >> s.rate; cin.ignore();
        fwrite(&s, sizeof(s), 1, f);
    }
    fclose(f);
}

void deleteByName()
{
    char del[50];
    cout << "Какое удалить? ";
    cin.getline(del, 50);
    FILE* f = fopen("states.dat", "rb");
    FILE* t = fopen("temp.dat", "wb");
    State s;
    while (fread(&s, sizeof(s), 1, f))
        if (strcmp(s.name, del) != 0)
            fwrite(&s, sizeof(s), 1, t);
    fclose(f);
    fclose(t);
    remove("states.dat");
    rename("temp.dat", "states.dat");
}

int main()
{
    setlocale(LC_ALL, "Russian");
    createFile();
    printFile();
    deleteByName();
    addTwo();
    printFile();
    return 0;
}