// Lab_04_6.cpp
// Батюк Михайло
// Лабораторна робота № 4.7
// Обчислення суми ряду Тейлора за допомогою ітераційних циклів та рекурентних співвідношень
// Варіант 8

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
    double xp, xk, x, dx, eps;
    double a = 0, R = 0, S = 0;
    int n = 0;

    const double PI = 3.141592653589793;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "eps = "; cin >> eps;

    cout << fixed;
    cout << "-----------------------------------------------------" << endl;
    cout << "|" << setw(7) << "x" << " |"
        << setw(15) << "arctg(x)" << " |"
        << setw(15) << "S" << " |"
        << setw(7) << "n" << " |" << endl;
    cout << "-----------------------------------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        if (x <= 1)
        {
            cout << "|" << setw(7) << setprecision(2) << x
                << " |" << setw(15) << "x<=1"
                << " |" << setw(15) << "-"
                << " |" << setw(7) << "-" << " |" << endl;
        }
        else
        {
            n = 0;
            a = -1.0 / x;
            S = a;

            do
            {
                n++;
                R = -((2.0 * n - 1) / (2.0 * n + 1)) / (x * x);
                a *= R;
                S += a;
            } while (fabs(a) >= eps);

            double result = PI / 2 + S;

            cout << "|" << setw(7) << setprecision(2) << x << " |"
                << setw(15) << setprecision(8) << result << " |"
                << setw(15) << setprecision(8) << S << " |"
                << setw(7) << n << " |" << endl;
        }

        x += dx;
    }

    cout << "-----------------------------------------------------" << endl;
    return 0;
}