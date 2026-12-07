#include <iostream>
#include <windows.h>
#include <vector>


int main() {
    SetConsoleOutputCP(CP_UTF8);
    int m;
    int n;
    if (!(std::cin >> m >> n)) {
        std::cout << "Неверный ввод";
        return 1;
    }
    std::vector<int> A;
    std::vector<int> B;
    std::vector<int> C;
    int elem;
    for (int i = 0; i < m; i++) {
        if (!(std::cin >> elem)) {
            std::cout << "Неверный ввод";
            return 1;
        }
        if (i != 0) {
            if (elem <= A.back()) {
                std::cout << "Неверный ввод";
                return 1;
            }
        }
        A.push_back(elem);
    }
    for (int i = 0; i < n; i++) {
        if (!(std::cin >> elem)) {
            std::cout << "Неверный ввод";
            return 1;
        }
        if (i != 0) {
            if (elem <= B.back()) {
                std::cout << "Неверный ввод";
                return 1;
            }
        }
        B.push_back(elem);
    }
    int i = 0;
    int j = 0;
    int Ai;
    int Bj;
    while (i < m && j < n) {
        Ai = A[i];
        Bj = B[j];
        if (Ai <= Bj) {
            C.push_back(Ai);
            i += 1;
        }
        else {
            C.push_back(Bj);
            j += 1;
        }
    }
    if (i < m) {
        while (i < m) {
            Ai = A[i];
            C.push_back(Ai);
            i += 1;
        }
    }
    else if (j < n) {
        while (j < n) {
            Bj = B[j];
            C.push_back(Bj);
            j += 1;
        }
    }
    for (int ind = 0; ind < m+n; ind++) {
        std::cout << C[ind] << " ";
    }



    // for (int ind = 0; ind < m; ind++) {
    //     std::cout << A[ind] << "\n";
    // }
    

}