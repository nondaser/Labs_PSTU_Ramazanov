#include <iostream>
#include <cstring>
#include <clocale>
using namespace std;

int mcount(int arr[], int n)
{
    int cnt = 0;
    for (int i = 0; i < n; i++)
        if (arr[i] % 2 == 0) cnt++;
    return cnt;
}

int mcount(char* str)
{
    int cnt = 0;
    bool inWord = false;
    for (int i = 0; str[i]; i++)
    {
        if (str[i] != ' ')
        {
            if (!inWord)
            {
                unsigned char c = (unsigned char)str[i];
                // проверка «а» и «А» в разных кодировках + латинская a
                if (c == 224 || c == 192 ||   // Windows-1251
                    c == 160 || c == 128 ||   // CP866
                    c == 'a' || c == 'A' ||
                    c == 'а' || c == 'А')
                    cnt++;
                inWord = true;
            }
        }
        else
            inWord = false;
    }
    return cnt;
}

int main()
{
    setlocale(LC_ALL, "Russian");

    int n;
    cout << "Введите размер массива: ";
    cin >> n;
    int arr[100];
    cout << "Введите элементы массива:\n";
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    cout << "Количество чётных элементов: " << mcount(arr, n) << endl;

    cin.ignore();
    char str[256];
    cout << "Введите строку:\n";
    cin.getline(str, 256);
    cout << "Количество слов на букву 'а': " << mcount(str) << endl;

    return 0;
}