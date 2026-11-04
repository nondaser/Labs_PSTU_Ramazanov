#include <iostream>
using namespace std;

int main()
{
    int a[] = { 1, 3, 5, 7, 9, 12 };
    const int n = sizeof(a) / sizeof(a[0]);

    bool F = false;
    int i = 0;


    while (i < n - 1 && F == false)
    {
        if (a[i] >= a[i + 1])
        {
            F = true;
        }
        i++;
    }

    if (F == false)
        cout << "Массив упорядочен" << endl;
    else
        cout << "Массив не упорядочен" << endl;

    return 0;
}