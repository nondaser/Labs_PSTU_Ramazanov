#include <iostream>
#include <climits>
#include <clocale>
using namespace std;

const int MAX = 10;

void inputArray(int a[][MAX], int n, int m) {
    cout << "Введите элементы:\n";
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> a[i][j];
}

void printArray(int a[][MAX], int n, int m) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++)
            cout << a[i][j] << " ";
        cout << endl;
    }
}

int findMinUnique(int a[][MAX], int n, int m) {
    int minVal = INT_MAX;
    bool found = false;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            int count = 0;
            // считаем сколько раз встречается a[i][j]
            for (int x = 0; x < n; x++)
                for (int y = 0; y < m; y++)
                    if (a[x][y] == a[i][j]) count++;

            if (count == 1 && a[i][j] < minVal) {
                minVal = a[i][j];
                found = true;
            }
        }
    }
    return found ? minVal : INT_MAX;
}

int main()
{
    setlocale(LC_ALL, "Russian");
    int n, m;
    cout << "Введите n m: ";
    cin >> n >> m;

    if (n <= 0 || m <= 0 || n > MAX || m > MAX) {
        cout << "Ошибка размера\n";
        return 1;
    }

    int a[MAX][MAX];
    inputArray(a, n, m);

    cout << "Массив:\n";
    printArray(a, n, m);

    int result = findMinUnique(a, n, m);
    if (result == INT_MAX)
        cout << "Неповторяющихся нет\n";
    else
        cout << "Минимум из неповторяющихся: " << result << endl;

    return 0;
}