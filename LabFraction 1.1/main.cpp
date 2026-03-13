
#include "Fraction.h"

int main()
{
    Fraction a;

    a.Read();
    a.Display();

    cout << "Integer part = " << a.ipart() << endl;

    Fraction b = makeFraction(7, 3);

    cout << "Created fraction: ";
    b.Display();

    cout << "Integer part = " << b.ipart() << endl;

    return 0;
}