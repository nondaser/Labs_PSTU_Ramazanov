#include <iostream>
#include <cstring>
#ifdef _WIN32
#include <windows.h>
#endif
using namespace std;

const int LEN = 256;                 // максимальная длина одной строки

char **make_mas(int n)
{
    char **mas = new char*[n];       
    char buf[LEN];
    for (int i = 0; i < n; i++)
    {
        cout << "Строка " << i + 1 << ": ";
        cin >> buf;
        mas[i] = new char[strlen(buf) + 1]; 
        strcpy(mas[i], buf);
    }
    return mas;
}

void print_mas(char **mas, int n)
{
    if (n == 0) { cout << "Массив пуст" << endl; return; }
    for (int i = 0; i < n; i++)
        cout << i + 1 << ") " << mas[i] << endl;
}

unsigned first_char(const char *s)
{
    unsigned char c = s[0];
    if (c < 0x80) return c;
    return ((c & 0x1F) << 6) | (s[1] & 0x3F);
}

unsigned last_char(const char *s)
{
    int i = strlen(s) - 1;
    if ((unsigned char)s[i] < 0x80) return (unsigned char)s[i];
    return ((s[i - 1] & 0x1F) << 6) | (s[i] & 0x3F);
}

unsigned lower(unsigned c)
{
    if (c >= 'A' && c <= 'Z') return c + 32;
    if (c >= 0x410 && c <= 0x42F) return c + 32;   // А-Я
    if (c == 0x401) return 0x451;                  // Ё
    return c;
}

bool same_letter(const char *s)
{
    if (strlen(s) == 0) return false;
    return lower(first_char(s)) == lower(last_char(s));
}

int find_str(char **mas, int n)
{
    for (int i = 0; i < n; i++)
        if (same_letter(mas[i]))
            return i;
    return -1;
}

char **del_str(char **mas, int &n, int k)
{
    char **res = new char*[n - 1];
    for (int i = 0, j = 0; i < n; i++)
    {
        if (i == k)
            delete [] mas[i];
        else
            res[j++] = mas[i];
    }
    delete [] mas;
    n--;
    return res;
}

void free_mas(char **mas, int n)
{
    for (int i = 0; i < n; i++)
        delete [] mas[i];
    delete [] mas;
}

int main()
{
#ifdef _WIN32
    SetConsoleCP(65001);            // русский ввод и вывод
    SetConsoleOutputCP(65001);
#endif
    int n;
    cout << "Введите количество строк: ";
    cin >> n;
    if (n <= 0) { cout << "Неверный размер" << endl; return 1; }

    char **mas = make_mas(n);
    cout << "Исходный массив:" << endl;
    print_mas(mas, n);

    int k, cnt = 0;
    while ((k = find_str(mas, n)) != -1)
    {
        cout << "Удаляется строка " << k + 1 << ": " << mas[k] << endl;
        mas = del_str(mas, n, k);
        cnt++;
    }
    if (cnt == 0)
        cout << "Нет строк, у которых первая и последняя буквы совпадают" << endl;

    cout << "Результат:" << endl;
    print_mas(mas, n);

    free_mas(mas, n);
    return 0;
}