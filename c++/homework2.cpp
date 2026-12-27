#include <cmath>
#include <iomanip>
#include <iostream>

double calculate_distance(double x1, double y1, double x2, double y2) {
    double x_difference = x2 - x1;
    double y_difference = y2 - y1;

    return std::sqrt(x_difference * x_difference + y_difference * y_difference);
}

double find_max(double first_number, double second_number) {
    return first_number > second_number ? first_number : second_number;
}

int main() {
    constexpr double ORIGIN_X = 0.0;
    constexpr double ORIGIN_Y = 0.0;

    double point_a_x;
    double point_a_y;
    double point_b_x;
    double point_b_y;
    double point_c_x;
    double point_c_y;

    std::cout << "Введите координаты точки A (x y): ";
    std::cin >> point_a_x >> point_a_y;
    std::cout << "Введите координаты точки B (x y): ";
    std::cin >> point_b_x >> point_b_y;
    std::cout << "Введите координаты точки C (x y): ";
    std::cin >> point_c_x >> point_c_y;

    double distance_to_a = calculate_distance(ORIGIN_X, ORIGIN_Y, point_a_x, point_a_y);
    double distance_to_b = calculate_distance(ORIGIN_X, ORIGIN_Y, point_b_x, point_b_y);
    double distance_to_c = calculate_distance(ORIGIN_X, ORIGIN_Y, point_c_x, point_c_y);
    double greatest_distance = find_max(find_max(distance_to_a, distance_to_b), distance_to_c);

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Расстояние до точки A: " << distance_to_a << '\n';
    std::cout << "Расстояние до точки B: " << distance_to_b << '\n';
    std::cout << "Расстояние до точки C: " << distance_to_c << '\n';
    std::cout << "Наиболее удаленная точка: ";

    bool first_point_printed = false;
    if (distance_to_a == greatest_distance) {
        std::cout << 'A';
        first_point_printed = true;
    }
    if (distance_to_b == greatest_distance) {
        std::cout << (first_point_printed ? ", " : "") << 'B';
        first_point_printed = true;
    }
    if (distance_to_c == greatest_distance) {
        std::cout << (first_point_printed ? ", " : "") << 'C';
    }

    std::cout << '\n';
    return 0;
}
