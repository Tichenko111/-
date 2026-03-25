#include <iostream>
#include <string>
using namespace std;

// Задание 1: Проверка равенства двух чисел
void task1() {
    cout << "\n--- Задание 1 ---" << endl;
    int num1, num2;

    cout << "Введите первое целое число: ";
    cin >> num1;
    cout << "Введите второе целое число: ";
    cin >> num2;

    if (num1 == num2) {
        cout << "Числа равны" << endl;
    }
    else {
        cout << "Числа не равны" << endl;
    }
}

// Задание 2: Проверка делимости
void task2() {
    cout << "\n--- Задание 2 ---" << endl;
    int num1, num2;

    cout << "Введите первое целое число: ";
    cin >> num1;
    cout << "Введите второе целое число: ";
    cin >> num2;

    if (num2 == 0) {
        cout << "Деление на ноль невозможно. Программа завершает выполнение." << endl;
        return;
    }

    if (num1 % num2 == 0) {
        cout << num1 << " делится на " << num2 << " без остатка" << endl;
    }
    else {
        cout << num1 << " не делится на " << num2 << " без остатка" << endl;
    }
}

// Задание 3: Проверка числа от 1 до 100
void task3() {
    cout << "\n--- Задание 3 ---" << endl;
    int number;

    cout << "Введите число от 1 до 100: ";
    cin >> number;

    if (number >= 1 && number <= 100) {
        if (number > 50) {
            cout << "Число " << number << " больше 50" << endl;
        }
        else if (number < 50) {
            cout << "Число " << number << " меньше 50" << endl;
        }
        else {
            cout << "Число равно 50" << endl;
        }
    }
    else {
        cout << "Ошибка: число не входит в диапазон от 1 до 100" << endl;
    }
}

// Задание 4: Сравнение чисел с тернарным оператором
void task4() {
    cout << "\n--- Задание 4 ---" << endl;
    double num1, num2;
    const char* result;  // Используем const char* вместо string

    cout << "Введите первое число: ";
    cin >> num1;
    cout << "Введите второе число: ";
    cin >> num2;

    result = (num1 > num2) ? "больше" :
        (num1 < num2) ? "меньше" :
        "равно";

    cout << "Первое число " << result << " второму" << endl;
}

int main() {
    setlocale(LC_ALL, "Russian");  // Добавляем поддержку русского языка
    int choice;

    while (true) {
        cout << "\n=== Выберите задание ===" << endl;
        cout << "1 - Задание 1 (Проверка равенства двух чисел)" << endl;
        cout << "2 - Задание 2 (Проверка делимости)" << endl;
        cout << "3 - Задание 3 (Проверка числа от 1 до 100)" << endl;
        cout << "4 - Задание 4 (Сравнение чисел с тернарным оператором)" << endl;
        cout << "0 - Выход" << endl;
        cout << "Ваш выбор: ";

        cin >> choice;

        switch (choice) {
        case 1:
            task1();
            break;
        case 2:
            task2();
            break;
        case 3:
            task3();
            break;
        case 4:
            task4();
            break;
        case 0:
            cout << "Программа завершена." << endl;
            return 0;
        default:
            cout << "Неверный выбор. Попробуйте снова." << endl;
        }
    }

    return 0;
}