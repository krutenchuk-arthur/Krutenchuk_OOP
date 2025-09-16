#include "Rectangle.h"

Rectangle::Rectangle(int a_, int b_) : a(a_), b(b_) {}

int Rectangle::getA() const { return a; }
void Rectangle::setA(int a_) { a = a_; }

int Rectangle::getB() const { return b; }
void Rectangle::setB(int b_) { b = b_; }

bool Rectangle::isSquare() const {
    return a == b;
}

void Rectangle::printSides() const {
    cout << "Сторони: a = " << a << ", b = " << b << endl;
}

int Rectangle::perimeter() const {
    return 2 * (a + b);
}

int Rectangle::area() const {
    return a * b;
}

