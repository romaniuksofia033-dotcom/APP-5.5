#include <windows.h>
#include <iostream>
using namespace std;

// Функція g(m) — залишок від ділення (a + m + c) на 10
int g(int m, int a, int c) {
    return (a + m + c) % 10;
}

// Рекурсивна функція f(m)
int f(int m, int a, int c) {
    if (m >= 0 && m <= 9) {
        return m; // базовий випадок
    }
    else {
        return g(m, a, c) * f(m - 1, a, c) - g(m, a, c); // рекурсія
    }
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    int a, c, m;
    cout << "Введіть a, c, m: ";
    cin >> a >> c >> m;

    int result = f(m, a, c);
    cout << "Результат f(" << m << ") = " << result << endl;

    return 0;
}