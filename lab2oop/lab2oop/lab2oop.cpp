#include <iostream>
#include "Angle.h"

int main()
{
    Angle a1(45, 30);
    Angle a2(45, 30);
    Angle a3(50, 0);

    cout << "a1 = " << a1 << endl;
    cout << "a2 = " << a2 << endl;
    cout << "a3 = " << a3 << endl;
    cout << "----------------------------" << endl;
    cout << "a1 + a2 = " << a1 + a2 << endl;
    cout << "a1 - a2 = " << a1 - a2 << endl;
    a3 += a2;
    cout << "a3 += a2: " << a3 << endl;
    a3 -= a1;
    cout << "a3 -= a1: " << a3 << endl;
    cout << "----------------------------" << endl;
    cout << "a1 == a2? " << (a1 == a2) << endl;
    cout << "a1 != a3? " << (a1 != a3) << endl;
    cout << "a1 < a2? " << (a1 < a2) << endl;
    cout << "a1 <= a2? " << (a1 <= a2) << endl;
    cout << "a1 > a2? " << (a1 > a2) << endl;
    cout << "a1 >= a2? " << (a1 >= a2) << endl;
    return 0;
}