// Lab_03_1.cpp 
// < Серебрянська Анна> 
// Лабораторна робота № 3.1 
// Варіант 22

#include <iostream> 
#include <cmath> 

    using namespace std;

    int main()
    {
        double x;  // вхідний параметр 
        double y;  // результат обчислення виразу 
        double B;  // проміжний змінна для змінної частини формули

        cout << "x = "; cin >> x;


        // спосіб 1: розгалуження в скороченій формі 
        if (x < -1)
        {
            B = 3 * cos(2 / (x * x)) + sin(x);
        }
        if (x >= -1 && x <= 1)
        {
            B = atan(x + 1) + log10(1 + x);
        }
        if (x > 1)
        {
            B = 1 / x + exp(-x * x);
        }

        y = x + B;

        cout << endl;
        cout << "1) y = " << y << endl;


        // спосіб 2: розгалуження в повній формі 
        if (x < -1)
        {
            B = 3 * cos(2 / (x * x)) + sin(x);
        }
        else if (x >= -1 && x <= 1)
        {
            B = atan(x + 1) + log10(1 + x);
        }
        else
        {
            B = 1 / x + exp(-x * x);
        }

    y = x + B;

    cout << "2) y = " << y << endl;

    cin.get();
    return 0;
}