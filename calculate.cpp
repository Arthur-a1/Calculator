#include "calculate.h"
#include <cmath>

double addTwoNumbers(double a, double b) {
    return a + b;
}

double subtractTwoNumbers(double a, double b) {
    return a - b;
}

double multiplyTwoNumbers(double a, double b) {
    return a * b;
}

double divideTwoNumbers(double a, double b) {
    if (b == 0) {
        // Handle division by zero error
        return 0;
    }
    return a / b;
}

double powerTwoNumbers(double base, double exponent) {
    return std::pow(base, exponent);
}

double squareRoot(double number) {
    if (number < 0) {
        // Handle negative input error
        return 0;
    }
    return std::sqrt(number);
}

double logarithm(double number, double base) {
    if (number <= 0 || base <= 0 || base == 1) {
        // Handle invalid input error
        return 0;
    }
    return std::log(number) / std::log(base);
}