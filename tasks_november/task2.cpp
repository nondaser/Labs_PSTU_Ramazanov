#include <iostream>
using namespace std;

int main()
{
    int a[] = { 1, 3, 5, 7, 9, 12 };
    const int n = sizeof(a) / sizeof(a[0]);

    bool F = true;          // флажок (сначала считаем, что упорядочен)
    int i = 1;

    while (i < n && F)      // идём пока не конец и пока порядок не нарушен
    {
        if (a[i] < a[i - 1])
        {
            F = false;      // нашли нарушение
        }
        i++;
    }

    if (F)
        cout << "Массив упорядочен по возрастанию" << endl;
    else
        cout << "Массив НЕ упорядочен" << endl;

    return 0;
}