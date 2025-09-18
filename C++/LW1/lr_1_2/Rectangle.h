#ifndef RECTANGLE_H
#define RECTANGLE_H

/*1.	Створити клас Rectangle, розробивши наступні елементи класу: 
o	Поля: 
	int а, b; 
o	Конструктор, що дозволяє створити екземпляр класу із заданими довжинами сторін. 
o	Методи, що дозволяють: 
	вивести довжини сторін прямокутника на екран; 
	обчислити периметр прямокутника; 
	обчислити площу прямокутника. 
o	Властивості: 
	одержати-встановити довжини сторін прямокутника (доступне для читання і запису); 
	які надають можливість  встановити, чи є даний прямокутник квадратом (доступне тільки для читання). 

*/
class Rectangle {
private:
    int a; 
    int b; 

public:
   
    Rectangle(int sideA = 0, int sideB = 0);

   
    void printSides() const;

   
    int calculatePerimeter() const;

    
    int calculateArea() const;

   
    int getA() const;
    void setA(int newA);

   
    int getB() const;
    void setB(int newB);

    
    bool isSquare() const;
};

#endif