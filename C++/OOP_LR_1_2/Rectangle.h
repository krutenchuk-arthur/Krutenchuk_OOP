#pragma once
#include <iostream>
using namespace std;

class Rectangle {
private:
    int a; // сторона a
    int b; // сторона b

public:
    // Конструктор
    Rectangle(int a_, int b_);

    // Гетери і сетери
    int getA() const;
    void setA(int a_);

    int getB() const;
    void setB(int b_);

    // Властивість: чи є прямокутник квадратом
    bool isSquare() const;

    // Методи
    void printSides() const;    // вивести сторони
    int perimeter() const;      // обчислити периметр
    int area() const;           // обчислити площу
};

