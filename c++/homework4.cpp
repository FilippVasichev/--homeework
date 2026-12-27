#include <cmath>
#include <iomanip>
#include <iostream>

constexpr double FIRST_TERM = 4.7;
constexpr double PI = 3.141592653589793;

double calculate_next_term(double previous_term) {
    return std::sin(previous_term) + PI;
}

int main() {
    int term_count;

    std::cout << "Введите количество элементов последовательности: ";
    std::cin >> term_count;

    if (term_count <= 0) {
        std::cout << "Количество элементов должно быть положительным.\n";
        return 0;
    }

    double current_term = FIRST_TERM;
    std::cout << std::setprecision(10);

    for (int i = 1; i <= term_count; ++i) {
        std::cout << "b_" << i << " = " << current_term << '\n';
        current_term = calculate_next_term(current_term);
    }

    return 0;
}
