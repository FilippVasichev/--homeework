#include <cmath>
#include <iomanip>
#include <iostream>

const double LEFT_BOUND = 1.0;
const double RIGHT_BOUND = 2.0;
const double STEP = 0.1;
const double EPS = 1e-6;
const int STEPS_COUNT = 10;

double f(double x, int* n) {
    double q = (x - 1.0) / x;
    double power = q;
    double term = power;
    double sum = 0.0;
    int count = 0;
    int i = 1;

    while (std::abs(term) >= EPS) {
        sum += term;
        count++;
        i++;
        power *= q;
        term = power / i;
    }

    *n = count;
    return sum;
}

int main() {
    std::cout << "Табулирование F(x) на отрезке [" << LEFT_BOUND << "; " << RIGHT_BOUND
              << "] с шагом " << STEP << " и точностью eps = " << EPS << "\n\n";

    std::cout << "| № п/п | Значение x | Значение функции F(x) | Количество просуммированных слагаемых n |\n";
    std::cout << "|-------|------------|-----------------------|-----------------------------------------|\n";

    for (int i = 0; i <= STEPS_COUNT; i++) {
        double x = LEFT_BOUND + i * STEP;
        int termsCount = 0;
        double value = f(x, &termsCount);

        std::cout << "| " << std::setw(5) << i + 1
                  << " | " << std::fixed << std::setprecision(1) << std::setw(10) << x
                  << " | " << std::setprecision(6) << std::setw(21) << value
                  << " | " << std::setw(39) << termsCount
                  << " |\n";
    }

    return 0;
}