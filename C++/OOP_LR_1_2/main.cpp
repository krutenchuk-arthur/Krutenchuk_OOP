#include <iostream>
#include "Rectangle.h"
using namespace std;

int main() {
    setlocale(LC_ALL, "UKR");

    Rectangle r1(5, 10);
    Rectangle r2(7, 7);

    cout << "Прямокутник 1:" << endl;
    r1.printSides();
    cout << "Периметр: " << r1.perimeter() << endl;
    cout << "Площа: " << r1.area() << endl;
    cout << "Квадрат? " << (r1.isSquare() ? "Так" : "Ні") << endl;

    cout << "\nПрямокутник 2:" << endl;
    r2.printSides();
    cout << "Периметр: " << r2.perimeter() << endl;
    cout << "Площа: " << r2.area() << endl;
    cout << "Квадрат? " << (r2.isSquare() ? "Так" : "Ні") << endl;

    return 0;
}
