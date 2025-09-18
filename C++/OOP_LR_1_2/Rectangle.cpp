#include "Rectangle.h"
#include <iostream>
using namespace std;


Rectangle::Rectangle(int sideA, int sideB) : a(sideA), b(sideB) {}


void Rectangle::printSides() const {
    cout << "Сторони прямокутника: a = " << a << ", b = " << b << endl;
}


int Rectangle::calculatePerimeter() const {
    return 2 * (a + b);
}


int Rectangle::calculateArea() const {
    return a * b;
}


int Rectangle::getA() const {
    return a;
}

void Rectangle::setA(int newA) {
    if (newA >= 0) {
        a = newA;
    }
    else {
        cout << "Помилка: сторона не може бути від'ємною!" << endl;
    }
}

int Rectangle::getB() const {
    return b;
}

void Rectangle::setB(int newB) {
    if (newB >= 0) {
        b = newB;
    }
    else {
        cout << "Помилка: сторона не може бути від'ємною!" << endl;
    }
}


bool Rectangle::isSquare() const {
    return a == b;
}