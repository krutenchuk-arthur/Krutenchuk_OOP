#include <iostream>
#include "Rectangle.h"
using namespace std;


int main() {
    setlocale(0, "UKR");
    cout << "=== Тестування класу Rectangle ===" << endl << endl;

   
    cout << "1. Створення прямокутника зі сторонами 5 та 3:" << endl;
    Rectangle rect1(5, 3);
    rect1.printSides();
    cout << "Периметр: " << rect1.calculatePerimeter() << endl;
    cout << "Площа: " << rect1.calculateArea() << endl;
    cout << "Чи є квадратом: " << (rect1.isSquare() ? "Так" : "Ні") << endl;
    cout << endl;

   
    cout << "2. Зміна сторін через set-методи:" << endl;
    rect1.setA(7);
    rect1.setB(7);
    rect1.printSides();
    cout << "Чи є квадратом: " << (rect1.isSquare() ? "Так" : "Ні") << endl;
    cout << endl;

   
    cout << "3. Створення квадрата зі стороною 4:" << endl;
    Rectangle square(4, 4);
    square.printSides();
    cout << "Периметр: " << square.calculatePerimeter() << endl;
    cout << "Площа: " << square.calculateArea() << endl;
    cout << "Чи є квадратом: " << (square.isSquare() ? "Так" : "Ні") << endl;
    cout << endl;

   
    cout << "4. Спроба встановити від'ємні значення:" << endl;
    Rectangle rect2;
    rect2.setA(-5);
    rect2.setB(10);
    rect2.printSides();
    cout << endl;

    
    cout << "5. Отримання значень через get-методи:" << endl;
    Rectangle rect3(8, 6);
    cout << "Сторона a: " << rect3.getA() << endl;
    cout << "Сторона b: " << rect3.getB() << endl;
    cout << endl;

    
    cout << "6. Прямокутник з нульовими сторонами:" << endl;
    Rectangle zeroRect(0, 0);
    zeroRect.printSides();
    cout << "Периметр: " << zeroRect.calculatePerimeter() << endl;
    cout << "Площа: " << zeroRect.calculateArea() << endl;
    cout << "Чи є квадратом: " << (zeroRect.isSquare() ? "Так" : "Ні") << endl;

    return 0;
}