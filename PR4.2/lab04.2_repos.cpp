// Lab_4.2.cpp 
// < Гузик Микола > 
// Лабораторна робота № 4.2 
// Табуляція функції, заданої формулою: функція однієї змінної.
// Варіант 15

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
    double x, xp, xk, dx, y;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;

    cout << fixed;
    cout << "---------------------------------" << endl;
    cout << "|" << setw(10) << "x"
        << setw(5) << "|" << setw(12) << "y" << setw(4) << "|" << endl;
    cout << "---------------------------------" << endl;

    x = xp;
    while (x <= xk + dx / 2) // щоб врахувало останнє значення
    {
        if (x < 4)
            y = 5 * pow(x, 8) + pow(x, 6) - pow(x, 2) + 3;
        else if (x >= 4 && x < 7)
            y = pow(x, 3) + 2 + atan(fabs((x + 3) / 2)) + 7 * x;
        else
            y = log10(2 * x + exp(5 * x + 5));

        cout << "|" << setw(10) << setprecision(2) << x
            << setw(5) << "|" << setw(12) << setprecision(5) << y
            << setw(4) << "|" << endl;

        x += dx;
    }

    cout << "---------------------------------" << endl;

    return 0;
}
