#include <iostream>
#include <cmath>
#include <windows.h>
#include <iomanip>

using namespace std;
double f(double x)
{
    return exp(x);
}

// CРЕД.ПРЯМОУГОЛ
double mid(double a, double b, int n)
{
    double h = (b - a) / n;
    double sum = 0;

    for (int i = 0; i < n; i++)
    {
        double x = a + (i + 0.5) * h;
        sum += f(x);
    }

    return h * sum;
}

// ТРАПЕЦЦИИ
double trapezia(double a, double b, int n)
{
    double h = (b - a) / n;
    double sum = (f(a) + f(b)) / 2;

    for (int i = 1; i < n; i++)
    {
        double x = a + i * h;
        sum += f(x);
    }

    return h * sum;
}

// СИМПСОН
double simpson(double a, double b, int n)
{
    double h = (b - a) / n;
    double sum = f(a) + f(b);

    for (int i = 1; i < n; i++)
    {
        double x = a + i * h;

        if (i % 2 == 0)
            sum += 2 * f(x);
        else
            sum += 4 * f(x);
    }

    return h / 3 * sum;
}

// ПОГРЕШ
double pogresh(double exact, double result)
{
    double e = exact - result;

    if (e < 0)
        e = -e;

    return e;
}

int main()
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    double a = 0;
    double b = 1;
    
    int n = 0;
    double I1 = mid(a, b, n);
    double I2 = trapezia(a, b, n);
    double I3 = simpson(a, b, n);

    double exact = exp(1) - exp(0);
    cout << "e^x " << exact << endl;
    
   


    n = 4;
     I1 = mid(a, b, n);
    I2 = trapezia(a, b, n);
     I3 = simpson(a, b, n);
    cout << "КОЛВО ОТРЕЗК: " << n << endl;


    cout << "СРЕДН.ПРЯМОУГОЛ: " << I1 << endl;
    cout << "ПОГРЕШЬ: " << pogresh(exact, I1) << endl;

    cout << "ТРАПЕЦИИ: " << I2 << endl;
    cout << "ПОГРЕШЬ: " << pogresh(exact, I2) << endl;

    cout << "СИМПСОН: " << I3 << endl;
    cout << "ПОГРЕШЬ: " << pogresh(exact, I3) << endl << endl;

    
    n = 8;
    cout << "КОЛВО ОТРЕЗК: " << n << endl;

    I1 = mid(a, b, n);
     I2 = trapezia(a, b, n);
     I3 = simpson(a, b, n);

    cout << "СРЕДН.ПРЯМОУГОЛ: " << I1 << endl;
    cout << "ПОГРЕШЬ: " << pogresh(exact, I1) << endl;

    cout << "ТРАПЕЦИИ: " << I2 << endl;
    cout << "ПОГРЕШЬ: " << pogresh(exact, I2) << endl;

    cout << "СИМПСОН: " << I3 << endl;
    cout << "ПОГРЕШЬ: " << pogresh(exact, I3) << endl << endl;



    n = 16;
    cout << "КОЛВО ОТРЕЗК: " << n << endl;

     I1 = mid(a, b, n);
     I2 = trapezia(a, b, n);
     I3 = simpson(a, b, n);

    cout << "СРЕДН.ПРЯМОУГОЛ: " << I1 << endl;
    cout << "ПОГРЕШЬ: " << pogresh(exact, I1) << endl;

    cout << "ТРАПЕЦИИ: " << I2 << endl;
    cout << "ПОГРЕШЬ: " << pogresh(exact, I2) << endl;

    cout << "СИМПСОН: " << I3 << endl;
    cout << "ПОГРЕШЬ: " << pogresh(exact, I3) << endl << endl;



  n = 32;
    cout << "КОЛВО ОТРЕЗК: " << n << endl;

     I1 = mid(a, b, n);
     I2 = trapezia(a, b, n);
     I3 = simpson(a, b, n);

    cout << "СРЕДН.ПРЯМОУГОЛ: " << I1 << endl;
    cout << "ПОГРЕШЬ: " << pogresh(exact, I1) << endl;

    cout << "ТРАПЕЦИИ: " << I2 << endl;
    cout << "ПОГРЕШЬ: " << pogresh(exact, I2) << endl;

    cout << "СИМПСОН: " << I3 << endl;
    cout << "ПОГРЕШЬ: " << pogresh(exact, I3) << endl << endl;




    return 0;
}