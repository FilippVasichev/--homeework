#include <cmath>
#include <iomanip>
#include <iostream>

void first_task(double x, double y) {
    double result = x * std::log(x) + y / (std::cos(x) - x / 3.0);

    std::cout << std::fixed << std::setprecision(4)
              << "Результат: " << result << '\n';
}

void second_task(double a, double b, double angle) {
    double pi = 3.14159;
    double angle_in_radians = angle * pi / 180.0;
    double height = std::abs(a - b) / 2.0 * std::tan(angle_in_radians);
    double area = (a + b) / 2.0 * height;

    std::cout << std::fixed << std::setprecision(4)
              << "Площадь трапеции: " << area << '\n';
}

void third_task(int number) {
    number = std::abs(number);
    int second_digit = number / 10 % 10;
    int last_digit = number % 10;

    std::cout << (second_digit > last_digit
                      ? "Вторая цифра больше последней."
                      : second_digit < last_digit
                            ? "Последняя цифра больше второй."
                            : "Цифры равны.")
              << '\n';
}

int main() {
    std::cout << "Тест задания 1 (x = 2, y = 3):\n";
    first_task(2, 3);

    std::cout << "\nТест задания 2 (a = 6, b = 4, угол = 45):\n";
    second_task(6, 4, 45);

    std::cout << "\nТест задания 3:\n";
    std::cout << "Число 183: ";
    third_task(183);
    std::cout << "Число 123: ";
    third_task(123);
    std::cout << "Число 122: ";
    third_task(122);

    return 0;
}
