#include <iostream>
#include <cmath>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    float A;
    float B;
    float C;
    if (!(std::cin >> A && std::cin >> B && std::cin >> C)) {
        std::cout << "Неверный ввод";
        return 0;
    }
    if (A == 0) {
        std::cout << "A равно 0. Уравнение не квадратное";    
        return 0;
    }
    float D = B*B - 4 * A * C;
    if (D > 0) {
        float x1 = (B * (-1) -  std::sqrt(D))/(2 * A);
        float x2 = (B * (-1) +  std::sqrt(D))/(2 * A);
        std::cout << "Вещественные корни уравнения:" << "\n";
        std::cout << x1 << "\n";
        std::cout << x2;
        return 0;
    }
    if (D == 0) {
        float x = (B * (-1))/(2 * A);
        std::cout << "Вещественный кратный корень уравнения:" << "\n";
        std::cout << x;
        return 0;
    }
    float im_Part = std::abs(std::sqrt(-D) / (2*A));
    std::cout << "Комплексные корни уравнения:" << "\n";
    std::cout << "(" << -B / (2*A) << " - " << im_Part << "i" << ")" << "\n";
    std::cout << "(" << -B / (2*A) << " + " << im_Part << "i" << ")";
    return 0;
}