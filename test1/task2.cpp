#include <iostream>
#include <cmath>
#include <windows.h>
#include <string>

double calculate_series(double x, double eps) {
    int n = 0;
    double result = 1;
    double a_n0 = 1;

    while (true) {
        n += 1;
        double a_n = a_n0 * (-(std::pow(x, 2))/n);
        if (std::abs(a_n) < eps) {
            return result;
        }
        result += a_n;
        a_n0 = a_n;
    }
}
int main(int argc, char* argv[]) {
    SetConsoleOutputCP(CP_UTF8);
    double e = std::exp(1); //экспонента
    double dx;  //шаг
    double eps;   //точность
    if (argc < 3) {
        std::cout << "Неверный ввод. Не переданы шаг и точность";
        return 1;
    }
    try {
        dx = std::stod(argv[1]);
        eps = std::stod(argv[2]);
        if (dx < 0 || eps < 0) {
            std::cout << "Неверный ввод. Шаг и точность должны быть положительными числами";
            return 1;
        }
    }
    catch (...) {
        std::cout << "Неверный ввод.";
    }

    double ln_eps = std::abs(std::log(eps));
    double startx = -std::ceil(std::sqrt(ln_eps));
    double endx = startx * (-1);

    double current_x = startx;
    double current_y;
    while (current_x < endx) {
        current_y = calculate_series(current_x, eps);
        std::cout << current_x << "\t\t" << current_y << "\n";
        current_x += dx;
    }
    
}

