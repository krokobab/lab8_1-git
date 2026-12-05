// Лабораторная работа №1 Вариант 21.
// Выполнил: Савицкий С. В., группа ПИ-64.

#include <iostream>
#include <clocale>
#include <windows.h>
using namespace std;

// ===== Расчётные функции варианта =====

// Расстояние, пройденное за время t со скоростью v
double distance(double v, double t) {
    return v*t;
}

// Скорость на участке расстоянием s за время t
double speed(double s, double t) {
    return s/t;
}

// Время, за которое пройдено расстояние s со скоростью v
double travelTime(double s, double v){
    return s/v;
}


// ===== Главная функция: меню =====
int main() {
    int choice;
    double v, t, s;

    do {
        cout << "\n === Вариант 21: Расчёты для равномерного движения ===\n";
        cout << "1. Расстояние\n";
        cout << "2. Скорость\n";
        cout << "3. Время\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Введите скорость v и время t: ";
                cin >> v >> t;
                cout << "Пройденное расстояние = " << distance(v, t) << "\n";
                break;
            case 2:
                cout << "Введите расстояние s и время t: ";
                cin >> s >> t;
                cout << "Скорость = " << speed(s, t) << "\n";
                break;
            case 3:
                cout << "Введите расстояние s и скорость v: ";
                cin >> s >> v;
                cout << "Время = " << travelTime(s, v) << "\n";
                break;
            case 0:
                cout << "Работа завершена.\n";
                break;
            default:
                cout << "Ошибка. Такого пункта нет.\n";
        }
    } while (choice != 0);
    return 0;
}