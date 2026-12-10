#include "array_io.h"
#include <iostream>

void inputArray(std::vector<int>& a, const std::string& name) {
    std::cout << "Введите " << a.size() << " элементов массива " << name << ":\n";
    for (auto& x : a) std::cin >> x;
}

void printArray(const std::vector<int>& a) {
    for (const auto& x : a) std::cout << x << ' ';
    std::cout << '\n';
}