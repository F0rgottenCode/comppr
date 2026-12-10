#include <iostream>
#include <iomanip>

int main() {
    int n;
    std::cout << "Введите n: ";
    std::cin >> n;

    double product = 1.0;
    int num = 2, den = 1;

    for (int i = 0; i < n; ++i) {
        product *= static_cast<double>(num) / den;
        if (i % 2 == 0)
            den += 2;   // 2/1 -> 2/3
        else
            num += 2;   // 2/3 -> 4/3
    }

    std::cout << std::fixed << std::setprecision(6);
    std::cout << "Произведение (" << n << " сомножителей) = "
              << product << std::endl;
    return 0;
}