#pragma once

class Number
{
private:
    double first;   // ціла частина
    double second;  // дробова частина (додатна)

public:
    // get-методи (константні)
    double GetFirst() const { return first; }
    double GetSecond() const { return second; }

    // set-методи з перевіркою
    bool SetFirst(double value);
    bool SetSecond(double value);

    // ініціалізація
    bool Init(double f, double s);

    // введення / виведення
    void Read();
    void Display() const;

    // множення
    void Multiply(double value);

    // отримати повне число
    double ToDouble() const;
};
