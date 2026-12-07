#include <iostream>
#include <cmath>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    int m;
    int n;
    if (!(std::cin >> m && std::cin >> n)) {
        std::cout << "Неверный ввод";
        return 1;
    }
    if (m < 0 || n < 0) {
        std::cout << "Неверный ввод";
        return 1;
    }
    int A[m][n];
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            A[i][j] = ((i+j) % 2 == 1);
        }
    }
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            std::cout << A[i][j] << " ";
        }
        std::cout << "\n";
    }
}