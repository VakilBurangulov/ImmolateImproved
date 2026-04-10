#include <iostream>
#include <windows.h>

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");


    float healthEnemy, resistance, force, damage;

    cout << "Введите здоровье орка: ";
    cin >> healthEnemy;
    cout << "Введите сопротивляемость к урону: ";
    cin >> resistance;
    
    if (healthEnemy > 1 || healthEnemy < 0 || resistance > 1 || resistance < 0) {
        cout << "Значения должны быть от 0 до 1";
        return 1;
    }

    do {
        cout << "Введите силу удара: ";
        cin >> force;
        if (force >= 0 || force <= 1) {
            damage= force * (1 - resistance);
            healthEnemy -= damage;
            cout << "Урон: " << force << ", сопротивляемость: " << resistance << ", по орку будет нанесено: " << damage << " урона.\n";
        }
        else {
            cout << "Значение силы удара от 0 до 1\n";
        }
    } while (healthEnemy > 0);

    cout << "Орк повержен.\n";
}