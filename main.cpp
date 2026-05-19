#include <iostream>
#include <iomanip>
#include "Real.h"

#ifdef _WIN32
#include <Windows.h>
#endif

using namespace std;

// Функція-помічник для виводу заголовків секцій
void printHeader(const char* text) {
    cout << "\n========================================" << endl;
    cout << "  " << text << endl;
    cout << "========================================" << endl;
}

int main() {
#ifdef _WIN32
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
#endif

    printHeader("ДЕМОНСТРАЦІЯ КОНСТРУКТОРІВ ТА ЛІЧИЛЬНИКА");

    cout << "Початкова кількість об'єктів (Object::GetCount): " << Object::GetCount() << endl;

    Real r1(16.0);            // Конструктор ініціалізації
    Real r2;                  // Конструктор без аргументів

    cout << "Об'єкт r1 (ініціалізація 16.0): " << r1 << endl;
    cout << "Об'єкт r2 (за замовчуванням): " << r2 << endl;

    cout << "Введіть нове значення для r2: ";
    cin >> r2;                // Оператор введення >>

    Real r3 = r1;             // Конструктор копіювання
    cout << "Об'єкт r3 (копія r1): " << r3 << endl;

    cout << "Поточна кількість об'єктів: " << Object::GetCount() << endl;

    printHeader("АРІФМЕТИКА ТА СПЕЦИФІЧНІ МЕТОДИ REAL");

    cout << "r1 = " << r1 << ", r2 = " << r2 << endl;
    cout << "Множення (r1 * r2): " << (r1 * r2) << endl;
    cout << "Віднімання (r1 - r2): " << (r1 - r2) << endl;

    // Методи класу Real
    cout << "Корінь 4-го степеня з r1: " << r1.Root(4) << endl;
    cout << "Число Пі в степені r1: " << r1.PowerOfPi() << endl;

    printHeader("ОПЕРАЦІЇ ПОРІВНЯННЯ (6 ОПЕРАЦІЙ)");

    cout << "r1 == r2: " << (r1 == r2 ? "True" : "False") << endl;
    cout << "r1 != r2: " << (r1 != r2 ? "True" : "False") << endl;
    cout << "r1 >  r2: " << (r1 >  r2 ? "True" : "False") << endl;
    cout << "r1 <  r2: " << (r1 <  r2 ? "True" : "False") << endl;
    cout << "r1 >= r2: " << (r1 >= r2 ? "True" : "False") << endl;
    cout << "r1 <= r2: " << (r1 <= r2 ? "True" : "False") << endl;

    printHeader("ІНКРЕМЕНТ ТА ДЕКРЕМЕНТ");

    cout << "Початкове r1: " << r1 << endl;
    cout << "Префіксний ++r1: " << ++r1 << endl;
    cout << "Постфіксний r1++: " << r1++ << " (значення під час виводу)" << endl;
    cout << "Після постфіксного r1: " << r1 << endl;
    cout << "Дескремент --r1: " << --r1 << endl;

    printHeader("РОБОТА З МАСИВАМИ");

    const int arraySize = 3;
    cout << "Створення динамічного масиву з " << arraySize << " об'єктів..." << endl;

    Real* dynamicArray = new Real[arraySize]{ Real(1.1), Real(2.2), Real(3.3) };

    cout << "Кількість об'єктів (враховуючи масив): " << Object::GetCount() << endl;

    cout << "Елементи масиву: ";
    for (int i = 0; i < arraySize; i++) {
        cout << dynamicArray[i] << (i < arraySize - 1 ? ", " : "");
    }
    cout << endl;

    delete[] dynamicArray; // Обов'язкове звільнення пам'яті
    cout << "Масив видалено. Кількість об'єктів: " << Object::GetCount() << endl;

    printHeader("АНАЛІЗ РОЗМІРУ КЛАСУ (PACKING)");

    // Стандартний розмір класу
    cout << "Розмір класу Real (стандартно): " << sizeof(Real) << " байт" << endl;

    // Використання pragma pack для демонстрації
    #pragma pack(push, 1)
    struct SimpleValue {
        double v;
    };
    #pragma pack(pop)

    cout << "Розмір структури з одним double (pack 1): " << sizeof(SimpleValue) << " байт" << endl;

    cout << "\n[Примітка]: Реальний клас Real більший за 8 байт, оскільки успадковує" << endl;
    cout << "віртуальний деструктор від Object, що додає покажчик vtable." << endl;

    printHeader("КІНЕЦЬ ДЕМОНСТРАЦІЇ");

    return 0;
}