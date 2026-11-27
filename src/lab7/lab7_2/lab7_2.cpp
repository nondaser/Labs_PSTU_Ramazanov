#include <iostream>
#include <cstdarg>
#include <clocale>
using namespace std;

bool canTriangle(int x, int y, int z)
{
    return (x + y > z) && (x + z > y) && (y + z > x);
}
int triangle(int count, ...)
{
    va_list args;
    va_start(args, count);
    int a = va_arg(args, int);
    int b = va_arg(args, int);
    int result = 0;
    for (int i = 2; i < count; i++)
    {
        int c = va_arg(args, int);
        if (canTriangle(a, b, c)) result++;
        a = b;
        b = c;
    }
    va_end(args);
    return result;
}
int main()
{
    setlocale(LC_ALL, "Russian");
    cout << "Вызов с 3 параметрами: " << triangle(3, 3, 4, 5) << endl;
    cout << "Вызов с 9 параметрами: " << triangle(9, 3, 4, 5, 1, 2, 3, 10, 6, 8) << endl;
    cout << "Вызов с 11 параметрами: " << triangle(11, 5, 5, 5, 2, 3, 4, 1, 1, 1, 6, 7) << endl;
    return 0;
}
