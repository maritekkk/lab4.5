// Lab_4_5.cpp
// Коваль Марія
// Лабораторна робота № 4.5
// «Попадання» у плоску фігуру
// Варіант 25
#include <iostream> 
#include <iomanip> 
#include <time.h> 
#include <Windows.h> 
using namespace std;
int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    double x, y, R;
    // Ініціалізуємо генератор випадкових чисел від поточного системного часу,щоб при кожному запуску програми отримувати нову послідовність пострілів
    srand((unsigned)time(NULL));
    // Зчитуємо радіус R з клавіатури та перевіряємо ОДЗ (радіус має бути > 0)
    cout << "R = "; cin >> R;
    if (R <= 0)
    {
        cout << "радіус має бути > 0" << endl;
        cin.get();
        return 0;
    }
    // 1 спосіб: 10 точок з координатиами (x, y) вводяться з клавіатури
    for (int i = 0; i < 10; i++)
    {
        cout << "x = "; cin >> x;
        cout << "y = "; cin >> y;
        if ((x >= 0 && y >= 0 && x * x + y * y <= R * R) ||
            (x <= 0 && y >= 0 && y <= x + R) ||
            (x <= 0 && y <= 0 && x * x + y * y <= R * R))
            cout << "так" << endl;
        else
            cout << "ні" << endl;
    }
    cout << endl << fixed;
    // 2 спосіб: генерація 10 випадкових точок з координатами (x, y) у діапазоні [-R; R]
    for (int i = 0; i < 10; i++)
    {
        // Генеруємо випадкові дійсні числа в інтервалі [-R; R]
        x = 2.0 * R * rand() / RAND_MAX - R;
        y = 2.0 * R * rand() / RAND_MAX - R;
        // Перевіряємо попадання та виводимо координати у вирівняних стовпцях
        if ((x >= 0 && y >= 0 && x * x + y * y <= R * R) ||
            (x <= 0 && y >= 0 && y <= x + R) ||
            (x <= 0 && y <= 0 && x * x + y * y <= R * R))
            cout << setw(8) << setprecision(4) << x << "  "
            << setw(8) << setprecision(4) << y << "  " << "так" << endl;
        else
            cout << setw(8) << setprecision(4) << x << "  "
            << setw(8) << setprecision(4) << y << "  " << "ні" << endl;
    }
    cin.get();
    return 0;
}
