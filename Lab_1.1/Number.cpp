#include "Number.h"
#include <iostream>
#include <cmath>



using namespace std;

// Перевірка: first має бути цілим числом
bool Number::SetFirst(double value)
{
    if (floor(value) == value) // перевірка що число ціле
    {
        first = value;
        return true;
    }
    else
    {
        cout << "First must be integer!" << endl;
        return false;
    }
}

// Перевірка: second має бути додатним
bool Number::SetSecond(double value)
{
    if (value >= 0)
    {
        second = value;
        return true;
    }
    else
    {
        cout << "Second must be positive!" << endl;
        return false;
    }
}

// Ініціалізація
bool Number::Init(double f, double s)
{
    return SetFirst(f) && SetSecond(s);
}

// Ввід
void Number::Read()
{
    double f, s;
    do
    {
        cout << "Input number:" << endl;
        cout << " Integer part = ";
        cin >> f;
        cout << " Fractional part = ";
        cin >> s;

    } while (!Init(f, s));
}

// Вивід
void Number::Display() const
{
    cout << endl;
    cout << " Integer part = " << first << endl;
    cout << " Fractional part = " << second << endl;
    cout << " Full number = " << ToDouble() << endl;
}

// Перетворення в одне число
double Number::ToDouble() const
{
    return first + second;
}

// Множення
void Number::Multiply(double value)
{
    double result = ToDouble() * value;

    // розбиваємо назад на цілу і дробову частини
	// floor - це функція з <cmath>, яка повертає найбільше ціле число, що не перевищує аргумент
    double newFirst = floor(result);
    double newSecond = result - newFirst;

    Init(newFirst, newSecond);
}
