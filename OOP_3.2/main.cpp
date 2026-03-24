#include "Ellipse.h"
#include "Point.h"
#include "Circle.h"
#include <iostream>
#define NOGDI
#include <windows.h>
#include <string>


using namespace std;

// Функція, що отримує і повертає об'єкт базового класу (принцип підстановки)
Point getPoint(Point p) {
    return p;
}

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    cout << "=== Лабораторна робота 3.2 ===" << endl;
    cout << "=== Варіант 7: Point -> Ellipse -> Circle ===" << endl << endl;

    // --- 1. Різні способи створення об'єктів ---
    cout << "--- 1. Конструктори ---" << endl;

    Point p1;                    // конструктор без параметрів
    Point p2(3.0, 4.0);         // конструктор з параметрами
    Point p3(p2);               // конструктор копіювання

    Ellipse e1;                  // без параметрів
    Ellipse e2(1.0, 2.0, 5.0, 3.0); // з параметрами
    Ellipse e3(e2);             // копіювання

    Circle c1;                   // без параметрів
    Circle c2(0.0, 0.0, 7.0);  // з параметрами
    Circle c3(c2);              // копіювання

    p1.display();
    p2.display();
    p3.display();
    e1.display();
    e2.display();
    e3.display();
    c1.display();
    c2.display();
    c3.display();

    // --- 2. Оператор << ---
    cout << "\n--- 2. Виведення через оператор << ---" << endl;
    cout << p2 << endl;
    cout << e2 << endl;
    cout << c2 << endl;

    // --- 3. Перетворення до рядка ---
    cout << "\n--- 3. Перетворення до рядка (operator string) ---" << endl;
    string sp = static_cast<string>(p2);
    string se = static_cast<string>(e2);
    string sc = static_cast<string>(c2);
    cout << sp << endl;
    cout << se << endl;
    cout << sc << endl;

    // --- 4. Площа ---
    cout << "\n--- 4. Обчислення площі ---" << endl;
    cout << "Площа еліпса e2: " << e2.area() << endl;
    cout << "Площа кола c2:   " << c2.area() << endl;

    // --- 5. Getters / Setters ---
    cout << "\n--- 5. Getters та Setters ---" << endl;
    p2.setX(10.0);
    p2.setY(20.0);
    cout << "Після setX/setY: " << p2 << endl;

    e2.setA(8.0);
    e2.setB(4.0);
    cout << "Після setA/setB: " << e2 << endl;

    c2.setR(5.0);
    cout << "Після setR:      " << c2 << endl;

    // --- 6. Масиви об'єктів ---
    cout << "\n--- 6. Масив точок ---" << endl;
    Point pts[3] = { Point(0,0), Point(1,1), Point(-2,3) };
    for (int i = 0; i < 3; i++)
        cout << pts[i] << endl;

    cout << "\n--- 6. Масив еліпсів (динамічний) ---" << endl;
    Ellipse* ellipses = new Ellipse[2];
    ellipses[0] = Ellipse(0, 0, 4, 2);
    ellipses[1] = Ellipse(1, 1, 6, 3);
    for (int i = 0; i < 2; i++)
        cout << ellipses[i] << endl;
    delete[] ellipses;

    // --- 7. Принцип підстановки ---
    cout << "\n--- 7. Принцип підстановки ---" << endl;
    // Circle та Ellipse можна передавати туди, де очікується Point
    Point result1 = getPoint(e2); // Ellipse -> Point
    Point result2 = getPoint(c3); // Circle -> Point
    cout << "Еліпс як Point: " << result1 << endl;
    cout << "Коло як Point:  " << result2 << endl;

    // Вказівник базового класу на похідний об'єкт
    Point* ptr1 = new Ellipse(2.0, 3.0, 6.0, 4.0);
    Point* ptr2 = new Circle(1.0, 1.0, 5.0);
    cout << "Point* -> Ellipse: " << *ptr1 << endl;
    cout << "Point* -> Circle:  " << *ptr2 << endl;
    delete ptr1;
    delete ptr2;

    // --- 8. Введення з клавіатури ---
    cout << "\n--- 8. Введення нового кола з клавіатури ---" << endl;
    Circle userCircle;
    cin >> userCircle;
    cout << "Введене коло: " << userCircle << endl;

    cout << "\n=== Кінець програми ===" << endl;
    return 0;
}