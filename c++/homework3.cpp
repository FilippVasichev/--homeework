#include <cmath>
#include <iomanip>
#include <iostream>

constexpr double REGION_X_MIN = -3.0;
constexpr double REGION_X_MAX = 3.0;
constexpr double REGION_Y_MIN = -8.0;
constexpr double REGION_Y_MAX = 25.0;
constexpr double POUND_TO_KG = 0.453;
constexpr int FIRST_POUND_VALUE = 1;
constexpr int LAST_POUND_VALUE = 10;

void check_point_location() {
    double point_x;
    double point_y;

    std::cout << "Введите координаты точки (x y): ";
    std::cin >> point_x >> point_y;

    if (point_x < REGION_X_MIN || point_x > REGION_X_MAX
        || point_y < REGION_Y_MIN || point_y > REGION_Y_MAX) {
        std::cout << "Нет\n";
    } else if (point_x == REGION_X_MIN || point_x == REGION_X_MAX
               || point_y == REGION_Y_MIN || point_y == REGION_Y_MAX) {
        std::cout << "На границе\n";
    } else {
        std::cout << "Да\n";
    }
}

const char* get_card_rank_name(int card_rank) {
    switch (card_rank) {
        case 6: return "шестерка";
        case 7: return "семерка";
        case 8: return "восьмерка";
        case 9: return "девятка";
        case 10: return "десятка";
        case 11: return "валет";
        case 12: return "дама";
        case 13: return "король";
        case 14: return "туз";
        default: return "неизвестное достоинство";
    }
}

const char* get_card_suit_name(int card_suit) {
    switch (card_suit) {
        case 1: return "пик";
        case 2: return "треф";
        case 3: return "бубен";
        case 4: return "червей";
        default: return "неизвестная масть";
    }
}

void print_card_name() {
    int card_suit;
    int card_rank;

    std::cout << "Введите номер масти (1-4) и достоинства (6-14): ";
    std::cin >> card_suit >> card_rank;

    if (card_suit < 1 || card_suit > 4 || card_rank < 6 || card_rank > 14) {
        std::cout << "Неверный номер масти или достоинства.\n";
        return;
    }

    std::cout << get_card_rank_name(card_rank) << ' '
              << get_card_suit_name(card_suit) << '\n';
}

void print_pound_conversion_tables() {
    std::cout << std::fixed << std::setprecision(3);

    std::cout << "\nПеревод фунтов в килограммы (while):\n";
    std::cout << "Фунты\tКилограммы\n";
    int i = FIRST_POUND_VALUE;
    while (i <= LAST_POUND_VALUE) {
        std::cout << i << '\t' << i * POUND_TO_KG << '\n';
        ++i;
    }

    std::cout << "\nПеревод фунтов в килограммы (do...while):\n";
    std::cout << "Фунты\tКилограммы\n";
    i = FIRST_POUND_VALUE;
    do {
        std::cout << i << '\t' << i * POUND_TO_KG << '\n';
        ++i;
    } while (i <= LAST_POUND_VALUE);

    std::cout << "\nПеревод фунтов в килограммы (for):\n";
    std::cout << "Фунты\tКилограммы\n";
    for (int j = FIRST_POUND_VALUE; j <= LAST_POUND_VALUE; ++j) {
        std::cout << j << '\t' << j * POUND_TO_KG << '\n';
    }
}

void print_number_pattern() {
    std::cout << "\nТаблица чисел:\n";
    for (int i = 1; i <= 5; ++i) {
        for (int j = 1; j <= i; ++j) {
            std::cout << 5;
            if (j < i) {
                std::cout << ' ';
            }
        }
        std::cout << '\n';
    }
}

double calculate_log_value(double x) {
    return std::log(x - 1.0);
}

void print_log_table() {
    double x_start;
    double x_end;
    double step;

    std::cout << "\nВведите начало, конец интервала и шаг для y = ln(x - 1): ";
    std::cin >> x_start >> x_end >> step;

    if (step <= 0.0 || x_start > x_end) {
        std::cout << "Интервал или шаг заданы неверно.\n";
        return;
    }

    std::cout << "x\t y\n" << std::fixed << std::setprecision(4);
    for (double x = x_start; x <= x_end; x += step) {
        std::cout << x << '\t';
        if (x <= 1.0) {
            std::cout << "функция не определена\n";
        } else {
            std::cout << calculate_log_value(x) << '\n';
        }
    }
}

double calculate_piecewise_value(double x, double a, double b) {
    double expression = x * x - 5.0 * x;

    if (expression < 0.0) {
        return a + b;
    }
    if (expression < 10.0) {
        return a - b;
    }
    return a * b;
}

void print_piecewise_table() {
    double x_start;
    double x_end;
    double step;
    double a;
    double b;

    std::cout << "\nВведите начало, конец интервала и шаг для кусочной функции: ";
    std::cin >> x_start >> x_end >> step;
    std::cout << "Введите коэффициенты a и b: ";
    std::cin >> a >> b;

    if (step <= 0.0 || x_start > x_end) {
        std::cout << "Интервал или шаг заданы неверно.\n";
        return;
    }

    std::cout << "x\t y\n" << std::fixed << std::setprecision(4);
    for (double x = x_start; x <= x_end; x += step) {
        std::cout << x << '\t' << calculate_piecewise_value(x, a, b) << '\n';
    }
}

int main() {
    std::cout << "Раздел I. Проверка положения точки:\n";
    check_point_location();

    std::cout << "\nРаздел II. Название карты:\n";
    print_card_name();

    std::cout << "\nРаздел III. Перевод фунтов в килограммы:\n";
    print_pound_conversion_tables();

    std::cout << "\nРаздел IV. Числовая таблица:\n";
    print_number_pattern();

    std::cout << "\nРаздел V. Таблица функции y = ln(x - 1):\n";
    print_log_table();

    std::cout << "\nРаздел VI. Таблица кусочной функции:\n";
    print_piecewise_table();

    return 0;
}
