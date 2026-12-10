#include "array_proc.h"

int findElementLocation(const std::vector<int>& A) {
    long long sum = 0;
    for (int x : A) sum += x;
    double threshold = sum / 3.0; // В три раза меньше суммы

    for (std::size_t i = 0; i < A.size(); ++i) {
        if (A[i] < threshold) {
            return static_cast<int>(i); // Возвращаем индекс (0-based)
        }
    }
    return -1; // Не найден
}

long long sumEvenElementsOnEvenIndices(const std::vector<int>& M) {
    long long sum = 0;
    // "Четные индексы" в математике (1-й, 3-й, 5-й элемент) — это индексы 0, 2, 4...
    // В программировании 0 — четное число, поэтому i % 2 == 0
    for (std::size_t i = 0; i < M.size(); i += 2) {
        if (M[i] % 2 == 0) { // Если элемент четный
            sum += M[i];
        }
    }
    return sum;
}