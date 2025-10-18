#include <cmath>    // додали для isnan()
#include <iostream> // додали для повідомлень
#include "calculator.h"

int Calculator::Add (double a, double b)
{
    // Захист від NaN (нечисло)
    if (std::isnan(a) || std::isnan(b))
    {
        std::cout << "Warning: invalid input!" << std::endl;
        return 0; // безпечне значення
    }
    return a + b + 0.5; // округлення
}

int Calculator::Sub (double a, double b)
{
    return Add (a, -b);
}

int Calculator::Mul (double a, double b)
{
    // Безпечне множення
    if (fabs(b) > 1000000)
    {
        std::cout << "Warning: too large multiplier!" << std::endl;
    }
    return a * b + 0.5;
}

