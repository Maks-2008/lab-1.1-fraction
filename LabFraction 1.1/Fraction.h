#pragma once
#include <iostream>
using namespace std;

class Fraction
{
private:
    int first;   // чисельник
    int second;  // знаменник

public:
    // методи доступу (get)
    int GetFirst() const;
    int GetSecond() const;

    // методи запису (set)
    bool SetFirst(int value);
    bool SetSecond(int value);

    // ініціалізація
    bool Init(int f, int s);

    // введення
    void Read();

    // виведення
    void Display() const;

    // ціла частина дробу
    int ipart() const;
};

Fraction makeFraction(int f, int s);
