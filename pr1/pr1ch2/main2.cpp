#include "array_io.h"
#include "array_proc.h"
#include <iostream>

int main() {
    const int N = 15;
    std::vector<int> M(N);
    inputArray(M, "M");

    long long sum = sumEvenElementsOnEvenIndices(M);
    
    std::cout << "Массив M: ";
    printArray(M);
    std::cout << "Сумма четных элементов на четных индексах: " << sum << "\n";

    return 0;
}