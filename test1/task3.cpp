#include <windows.h>
#include <iostream>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    int A;
    int i;
    if (!(std::cin >> A && std::cin >> i)) {
        std::cout << "Неверный ввод";
        return 1;
    }
    int mask = (1 << i);
    int result = (A ^ mask);
    std::cout << result;
}