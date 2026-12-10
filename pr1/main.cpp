
#include <iostream>

using namespace std;

int main() {

    int A, B;
    cout << "Введите натуральные числа A и B: ";
    if (!(cin >> A >> B) || A <= 0 || B <= 0) {
        cerr << "Ошибка: числа должны быть натуральными (больше 0).\n";
        return 1;
    }

    int limit = A * B;
    cout << "Числа, кратные " << A << " и " << B << ", меньшие " << limit << ":\n";
    
    bool found = false;
    // Находим первое число, кратное и A, и B (это НОК)
    int lcm = (A > B) ? A : B;
    while (lcm % A != 0 || lcm % B != 0) {
        lcm++;
    }

    // Выводим все числа, кратные НОК, строго меньшие A*B
    for (int i = lcm; i < limit; i += lcm) {
        cout << i << " ";
        found = true;
    }
    
    if (!found) cout << "Таких чисел нет.";
    cout << "\n";

    return 0;
}