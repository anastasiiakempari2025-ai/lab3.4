// Lab_03_4.cpp
// <Кемпи Анастасії>
// Лабораторна робота № 3.4
// Розгалуження, задане плоскою фігурою.
// Варіант 12

#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double x; // вхідна координата x
    double y; // вхідна координата y
    double R; // параметр радіуса

    cout << "R = ";
    if (!(cin >> R)) { cout << "Помилка вводу R\n"; return 1; }

    cout << "x = ";
    if (!(cin >> x)) { cout << "Помилка вводу x\n"; return 1; }

    cout << "y = ";
    if (!(cin >> y)) { cout << "Помилка вводу y\n"; return 1; }

    if (R <= 0) {
        cout << "R має бути > 0\n";
        return 1;
    }

    // верхня сіра область (центр (-R, R), 2-га чверть)
    bool top = ((x + R) * (x + R) + (y - R) * (y - R) <= R * R) && (x <= 0) && (y >= 0);

    // нижня сіра область (центр (R, -R), 4-та чверть)
    bool bottom = ((x - R) * (x - R) + (y + R) * (y + R) <= R * R) && (x >= 0) && (y <= 0);

    if (top || bottom)
        cout << "yes" << endl;
    else
        cout << "no" << endl;

    return 0;
}
