#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

// Объявляем тип указателя на функцию, принимающую double и возвращающую double
typedef double (*fptr)(double);

// 1. Функция уравнения F(x) = 0
double F(double x) 
{
    return sqrt(1.0 - 0.4 * x * x) - asin(x);
}

// 2. Производная F'(x) для метода Ньютона
double dF(double x) 
{
    return (-0.4 * x) / sqrt(1.0 - 0.4 * x * x) - 1.0 / sqrt(1.0 - x * x);
}

// 3. Преобразованная функция x = phi(x) для метода итераций
double phi(double x) {
    return sin(sqrt(1.0 - 0.4 * x * x));
}

// Метод половинного деления (принимает указатель на функцию f)
double bisection(fptr f, double a, double b, double eps) 
{
    double x = 0;
    while ((b - a) > eps)
     {
        x = (a + b) / 2.0;
        if ((*f)(a) * (*f)(x) < 0)
            b = x;
        else
            a = x;
    }
    return (a + b) / 2.0;
}

// Метод итераций (принимает указатель на функцию f_iter)
double iteration(fptr f_iter, double x0, double eps) 
{
    double x1 = (*f_iter)(x0);
    while (fabs(x1 - x0) > eps) 
    {
        x0 = x1;
        x1 = (*f_iter)(x0);
    }
    return x1;
}

// Метод Ньютона (принимает указатели на f и её производную df)
double newton(fptr f, fptr df, double x0, double eps) 
{
    double x1 = x0 - (*f)(x0) / (*df)(x0);
    while (fabs(x1 - x0) > eps) 
    {
        x0 = x1;
        x1 = x0 - (*f)(x0) / (*df)(x0);
    }
    return x1;
}

int main() {
    system("chcp 65001 > nul");

    double a = 0.0, b = 1.0; // Отрезок [0; 1]
    double x0 = 0.5;         // Начальное приближение
    double eps = 0.0001;     // Точность (не менее 0.001 по условию)

    cout << fixed << setprecision(5);
    cout << "Точное значение (из методички): 0.76720\n\n";
    cout << "1. Метод половинного деления:   " << bisection(F, a, b, eps) << endl;
    cout << "2. Метод простых итераций:      " << iteration(phi, x0, eps) << endl;
    cout << "3. Метод Ньютона:               " << newton(F, dF, x0, eps) << endl;

    return 0;
}


