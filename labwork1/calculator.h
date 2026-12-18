#pragma once
#include <iostream>
#include <cmath>

using namespace std;

// 1. Input format validation (throws const char* exception)
inline void checkValidInput(istream& in) {
    if (in.fail()) {
        throw "Incorrect input! Data format error.";
    }
}

// 2. Parameter range validation (throws const char* exception)
inline void checkValidParams(double a, double b, double h, int n) {
    if (!isfinite(a) || !isfinite(b) || !isfinite(h) ||
        a < -10000 || b > 10000 ||
        a > b || h <= 0 || h > 10000 ||
        n < 2 || n > 20) {
        throw "Validation error! Check parameter limits.";
    }
    if ((b - a) / h > 10000) {
        throw "Too many calculations requested (max 10000 steps).";
    }
}

// 3. Core calculation function for a single point x
inline double calculate(double x, int n) {
    double y = 0;

    if (x < 0) {
        double p = 1;
        for (int i = 1; i <= n; i++) {
            p = p * (1.0 / (i - x));
        }
        y = p;
    }
    else {
        double s = 0;
        for (int j = 0; j <= n - 2; j++) {
            double p = 1;
            for (int i = 0; i <= n + 1; i++) {
                p = p * (x + i + (double)(j * j) / (i + 1));
            }
            s = s + p;
        }
        y = 4 * x + s;
    }

    if (!isfinite(y)) {
        throw "Calculation error (result is infinite or NaN).";
    }

    return y;
}

