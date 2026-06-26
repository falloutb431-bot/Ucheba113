#include <iostream>
#include <string>

using namespace std;


class Shape {
protected:
    int sidesCount;

public:
   
    Shape() : sidesCount(0) {}

    
    int getSidesCount() const {
        return sidesCount;
    }
};


class Triangle : public Shape {
public:
    Triangle() {
        sidesCount = 3; 
    }
};


class Quadrilateral : public Shape {
public:
    Quadrilateral() {
        sidesCount = 4; 
    }
};

int main() {
    cout << "Количество сторон:" << endl;

    Shape shape;                 
    Triangle triangle;           
    Quadrilateral quadrilateral; 

    cout << "Фигура: " << shape.getSidesCount() << endl;
    cout << "Треугольник: " << triangle.getSidesCount() << endl;
    cout << "Четырёхугольник: " << quadrilateral.getSidesCount() << endl;

    return 0;
}