#include <iostream>

// Упрощенный пример без итераторов (просто цикл)
int main() {
    long long a = 0, b = 1;

    std::cout << "Первые 10 чисел Фибоначчи:\n";
    for (int i = 0; i < 10; ++i) {
        std::cout << a << " ";
        long long temp = a + b;
        a = b;
        b = temp;
    }
    std::cout << "\n";

    return 0;
}
