#include <iostream>
#include <windows.h>
#include <vector>

double user_func(double y) { //пользовательская функция задается здесь.
    double F = -(y*y);
    return F;
}
std::vector<double> generate_sequence(double t, double a) {
    double T = t;
    double yn = a;
    double quantity = 25;
    double yn1;

    std::vector<double> seq;
    seq.push_back(yn);

    for (int n = 0; n < quantity; n++) {
        yn1 = yn + T * user_func(yn);
        seq.push_back(yn1);
        yn = yn1;
    }
    return seq;
}
int main() {
    SetConsoleOutputCP(CP_UTF8);
    double T;
    double a;
    if (!(std::cin >> T && std::cin >> a)) {
        std::cout << "Неверный Ввод";
        return 1;
    }
    std::vector<double> sequence = generate_sequence(T, a);
        
    for (int i = 0; i < sequence.size(); i++) {
        std::cout << sequence[i] << "\n";
    }
}