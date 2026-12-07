#include <iostream>
#include <windows.h>
#include <cmath>

struct Plane {
    double A;
    double B;
    double C;
    double D;
};
struct Point {
    double x = 0;
    double y = 0;
    double z = 0;
};
double calculate_distance(Plane plane, Point point) {
    double numerator = abs(plane.A * point.x + plane.B * point.y + plane.C * point.z + plane.D);
    double denominator = std::sqrt(plane.A*plane.A + plane.B*plane.B + plane.C*plane.C);
    double d = numerator/denominator;
    return d;

}
int main() {
    SetConsoleOutputCP(CP_UTF8);
    Plane plane;
    Point point;
    if (!(std::cin >> plane.A && std::cin >> plane.B && std::cin >> plane.C && std::cin >> plane.D)) {
        std::cout << "Неверный ввод";
        return 1;
    }
    if (plane.A == 0 && plane.B == 0 && plane.C == 0) {
        std::cout << "Неверный ввод";
        return 1;
    }
    if (!(std::cin >> point.x && std::cin >> point.y && std::cin >> point.z)) {
        std::cout << "Неверный ввод";
        return 1;
    }

    double distance = calculate_distance(plane, point);
    std::cout << distance;


}