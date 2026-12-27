#include <cmath>
#include <iomanip>
#include <iostream>
#include <utility>

const double A = 1.0;
const double B = 2.0;
const double H = 0.1;

double calculateSum(int n) {
    double sum = 0.0;
    double sign = 1.0;

    for (int i = 1; i <= n; i++) {
        double denom = 2.0 * i + 1.0;
        sum += sign / (denom * denom);
        sign = -sign;
    }

    return sum;
}

double calculateProduct(int k, double x) {
    double product = 1.0;
    double frac = 1.0;

    for (int i = 1; i <= k; i++) {
        frac = frac * x / i;
        product *= 1.0 + frac / 2.0;
    }

    return product;
}

double calculateSeries(double eps) {
    double sum = 0.0;
    double term = 1.0 / 3.0;

    while (std::abs(term) >= eps) {
        sum += term;
        term = -term / 9.0;
    }

    return sum;
}

std::pair<double, int> calculateFunction(double x, double eps) {
    double q = (x - 1.0) / x;
    double power = q;
    double term = power;
    double sum = 0.0;
    int count = 0;
    int k = 1;

    while (std::abs(term) >= eps) {
        sum += term;
        count++;
        k++;
        power *= q;
        term = power / k;
    }

    return std::make_pair(sum, count);
}

int main() {
    // Упражнение I
    int n;
    std::cout << "=== Упражнение I ===" << std::endl;
    std::cout << "Введите натуральное n: ";
    std::cin >> n;
    std::cout << "Сумма S = " << calculateSum(n) << std::endl << std::endl;

    // Упражнение II
    int k;
    double x;
    std::cout << "=== Упражнение II ===" << std::endl;
    std::cout << "Введите натуральное k и действительное x: ";
    std::cin >> k >> x;
    std::cout << "Произведение P = " << calculateProduct(k, x) << std::endl << std::endl;

    // Упражнение III
    double eps;
    std::cout << "=== Упражнение III ===" << std::endl;
    std::cout << "Введите точность eps (> 0): ";
    std::cin >> eps;
    std::cout << "Сумма бесконечного ряда S = " << calculateSeries(eps) << std::endl << std::endl;

    // Упражнение IV
    std::cout << "=== Упражнение IV ===" << std::endl;
    std::cout << "Введите точность eps (> 0): ";
    std::cin >> eps;
    std::cout << std::endl;

    std::cout << "| № п/п | Значение x | Значение функции F(x) | Количество просуммированных слагаемых n |" << std::endl;
    std::cout << "|-------|------------|-----------------------|-----------------------------------------|" << std::endl;

    std::cout << std::fixed << std::setprecision(6);
    for (int i = 0; i <= 10; i++) {
        double currentX = A + i * H;
        std::pair<double, int> result = calculateFunction(currentX, eps);

        std::cout << "| " << std::setw(5) << i + 1
                  << " | " << std::setw(10) << currentX
                  << " | " << std::setw(21) << result.first
                  << " | " << std::setw(39) << result.second
                  << " |" << std::endl;
    }

    return 0;
}