
#include "Fraction.h"

// get
int Fraction::GetFirst() const
{
    return first;
}

int Fraction::GetSecond() const
{
    return second;
}

// set
bool Fraction::SetFirst(int value)
{
    if (value > 0)
    {
        first = value;
        return true;
    }
    else
        return false;
}

bool Fraction::SetSecond(int value)
{
    if (value > 0)
    {
        second = value;
        return true;
    }
    else
        return false;
}

// ініціалізація
bool Fraction::Init(int f, int s)
{
    if (SetFirst(f) && SetSecond(s))
        return true;
    else
        return false;
}

// введення
void Fraction::Read()
{
    int f, s;

    do
    {
        cout << "Numerator = ";
        cin >> f;
    } while (!SetFirst(f));

    do
    {
        cout << "Denominator = ";
        cin >> s;
    } while (!SetSecond(s));
}

// виведення
void Fraction::Display() const
{
    cout << first << "/" << second << endl;
}

// ціла частина
int Fraction::ipart() const
{
    if (second == 0)
    {
        cout << "Error: denominator = 0" << endl;
        exit(1);
    }

    return first / second;
}

// зовнішня функція
Fraction makeFraction(int f, int s)
{
    Fraction t;

    if (!t.Init(f, s))
    {
        cout << "Wrong arguments" << endl;
        exit(1);
    }

    return t;
}