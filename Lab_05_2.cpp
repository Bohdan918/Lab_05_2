// Lab_05_2.cpp
// Сембратович Богдан Мирославович
// Лабораторна робота № 5.2
// Обчислення суми ряду Тейлора за допомогою функцій
// Варіант 16

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

void S(const double x, const double eps, int &n, double &s);
void A(const double x, const int n, double &a);

int main()
{
    double xp, xk, x, dx, eps, s = 0;
    int n = 0;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "eps = "; cin >> eps;

    cout << fixed;
    cout << "-------------------------------------------------" << endl;
    cout << "|" << setw(5) << "x" << "     |"
         << setw(10) << "ln(x)" << "   |"
         << setw(7) << "S" << "      |"
         << setw(5) << "n" << "   |" << endl;
    cout << "-------------------------------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        S(x, eps, n, s);
        cout << "|" << setw(7) << setprecision(2) << x << "   |"
             << setw(10) << setprecision(5) << log(x) << "   |"
             << setw(10) << setprecision(5) << s << "   |"
             << setw(5) << n << "   |" << endl;
        x += dx;
    }
    cout << "-------------------------------------------------" << endl;

    return 0;
}

void S(const double x, const double eps, int &n, double &s)
{
    n = 0;
    double a = 2 * (x - 1) / (x + 1); // перший доданок
    s = a;
    do {
        n++;
        A(x, n, a);
        s += a;
    } while (fabs(a) >= eps);
}

void A(const double x, const int n, double &a)
{
    // рекурентне співвідношення для варіанту 16
    double R = ((x - 1)*(x - 1)) / ((x + 1)*(x + 1)) * (2.0*n - 1) / (2.0*n + 1);
    a *= R;
}
