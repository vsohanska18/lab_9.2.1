//програма визначає МАХ і МІН чисел 

#include <iostream>
#include <cmath>
#include "macros.h"
#include "config.h"
using namespace std;

double Calculate(double x, double y);

#ifndef UNIT_TEST
int main(){
    double x, y, w;

    cout << "x = "; cin >> x;
    cout << "y = "; cin >> y;

    w = Calculate(x, y);

    cout << "w = " << w << endl;

    return 0;
}
#endif

double Calculate(double x, double y)
{
    double w;

    #if z == 1
        w = Min(Square(x - y), Abs(y - x));
    #else
        w = Max(x + Square(y), z + Square(x));
    #endif

    return w;
}