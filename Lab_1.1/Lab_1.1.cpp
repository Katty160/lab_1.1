#include "Number.h"
#include <iostream>


using namespace std;

// Зовнішня функція
Number makeNumber(double f, double s)
{
    Number n;
    if (!n.Init(f, s))
    {
        cout << "Wrong arguments! Program terminated." << endl;
        exit(1);
    }
    return n;
}

int main()
{
    Number n;

    // через Read
    n.Read();
    n.Display();

    cout << "\nMultiply by 2.5\n";
    n.Multiply(2.5);
    n.Display();

    // через makeNumber
    double f, s;
    cout << "\nInput number for makeNumber:\n";
    cout << " Integer part = ";
    cin >> f;
    cout << " Fractional part = ";
    cin >> s;

    n = makeNumber(f, s);
    n.Display();

    return 0;
}
