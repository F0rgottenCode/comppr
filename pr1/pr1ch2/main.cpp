#include "array_io.h"
#include "array_proc.h"
#include <iostream>

int main() {
    const int N = 30;
    std::vector<int> A(N);
    inputArray(A, "A");

    int pos = findElementLocation(A);
    
    std::cout << "Массив A: ";
    printArray(A);

    if (pos != -1) {
        std::cout << "Найден элемент на позиции " << pos + 1 << " (с 1), значение: " << A[pos] << "\n";
    } else {
        std::cout << "Элементов, меньших 1/3 суммы, не найдено.\n";
    }
    return 0;
}