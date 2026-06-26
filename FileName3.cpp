#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <iomanip>

using namespace std;


const double EPS = 1e-6;

bool areEqual(double a, double b) {
    return fabs(a - b) < EPS;
}


class Shape {
protected:
    int sidesCount;

public:
    Shape() : sidesCount(0) {}

    virtual ~Shape() = default;

    
    virtual bool isValid() const {
        return sidesCount == 0; 
    }

    
    virtual void printInfo() const {
        cout << "Фигура:" << endl;
        cout << (isValid() ? "Правильная" : "Неправильная") << endl;
        cout << "Количество сторон: " << sidesCount << endl;
    }

    int getSidesCount() const {
        return sidesCount;
    }
};



class Triangle : public Shape {
protected:
    double a, b, c;
    double A, B, C;

public:
    Triangle(double sideA, double sideB, double sideC,
        double angleA, double angleB, double angleC)
        : Shape(3), a(sideA), b(sideB), c(sideC), A(angleA), B(angleB), C(angleC) {
    }

    bool isValid() const override {
        
        double sumAngles = A + B + C;
        return areEqual(sumAngles, 180.0);
    }

    void printInfo() const override {
        Shape::printInfo(); 
        cout << "Стороны: a=" << a << " b=" << b << " c=" << c << endl;
        cout << "Углы: A=" << A << " B=" << B << " C=" << C << endl;
    }

    
    double getA() const { return a; }
    double getB() const { return b; }
    double getC() const { return c; }
    double getAngleA() const { return A; }
    double getAngleB() const { return B; }
    double getAngleC() const { return C; }
};

class RightTriangle : public Triangle {
public:
    RightTriangle(double sideA, double sideB, double sideC,
        double angleA, double angleB)
        : Triangle(sideA, sideB, sideC, angleA, angleB, 90.0) {
    }

    bool isValid() const override {
        
        if (!areEqual(getAngleC(), 90.0)) {
            return false;
        }
        
        return Triangle::isValid();
    }

    void printInfo() const override {
        cout << "Прямоугольный треугольник:" << endl;
        cout << (isValid() ? "Правильная" : "Неправильная") << endl;
        cout << "Количество сторон: " << getSidesCount() << endl;
        cout << "Стороны: a=" << getA() << " b=" << getB() << " c=" << getC() << endl;
        cout << "Углы: A=" << getAngleA() << " B=" << getAngleB()
            << " C=" << getAngleC() << endl;
    }
};

class IsoscelesTriangle : public Triangle {
public:
    IsoscelesTriangle(double sideA, double sideB, double angleA, double angleB)
        : Triangle(sideA, sideB, sideA, angleA, angleB, angleA) {
    }

    bool isValid() const override {
        
        bool sidesOk = areEqual(getA(), getC());
        bool anglesOk = areEqual(getAngleA(), getAngleC());

        if (!sidesOk || !anglesOk) {
            return false;
        }
        return Triangle::isValid();
    }

    void printInfo() const override {
        cout << "Равнобедренный треугольник:" << endl;
        cout << (isValid() ? "Правильная" : "Неправильная") << endl;
        cout << "Количество сторон: " << getSidesCount() << endl;
        cout << "Стороны: a=" << getA() << " b=" << getB() << " c=" << getC() << endl;
        cout << "Углы: A=" << getAngleA() << " B=" << getAngleB()
            << " C=" << getAngleC() << endl;
    }
};

class EquilateralTriangle : public Triangle {
public:
    explicit EquilateralTriangle(double side)
        : Triangle(side, side, side, 60.0, 60.0, 60.0) {
    }

    bool isValid() const override {
       
        bool allSidesEqual = areEqual(getA(), getB()) && areEqual(getB(), getC());
        bool allAngles60 = areEqual(getAngleA(), 60.0) &&
            areEqual(getAngleB(), 60.0) &&
            areEqual(getAngleC(), 60.0);

        if (!allSidesEqual || !allAngles60) {
            return false;
        }
        return Triangle::isValid();
    }

    void printInfo() const override {
        cout << "Равносторонний треугольник:" << endl;
        cout << (isValid() ? "Правильная" : "Неправильная") << endl;
        cout << "Количество сторон: " << getSidesCount() << endl;
        cout << "Стороны: a=" << getA() << " b=" << getB() << " c=" << getC() << endl;
        cout << "Углы: A=" << getAngleA() << " B=" << getAngleB()
            << " C=" << getAngleC() << endl;
    }
};



class Quadrilateral : public Shape {
protected:
    double a, b, c, d;
    double A, B, C, D;

public:
    Quadrilateral(double sideA, double sideB, double sideC, double sideD,
        double angleA, double angleB, double angleC, double angleD)
        : Shape(4), a(sideA), b(sideB), c(sideC), d(sideD),
        A(angleA), B(angleB), C(angleC), D(angleD) {
    }

    bool isValid() const override {
        
        double sumAngles = A + B + C + D;
        return areEqual(sumAngles, 360.0);
    }

    void printInfo() const override {
        Shape::printInfo();
        cout << "Стороны: a=" << a << " b=" << b << " c=" << c << " d=" << d << endl;
        cout << "Углы: A=" << A << " B=" << B << " C=" << C << " D=" << D << endl;
    }

    double getA() const { return a; }
    double getB() const { return b; }
    double getC() const { return c; }
    double getD() const { return d; }
    double getAngleA() const { return A; }
    double getAngleB() const { return B; }
    double getAngleC() const { return C; }
    double getAngleD() const { return D; }
};

class Rectangle : public Quadrilateral {
public:
    Rectangle(double sideA, double sideB)
        : Quadrilateral(sideA, sideB, sideA, sideB, 90.0, 90.0, 90.0, 90.0) {
    }

    bool isValid() const override {
        
        bool sidesOk = areEqual(getA(), getC()) && areEqual(getB(), getD());
        bool anglesOk = areEqual(getAngleA(), 90.0) &&
            areEqual(getAngleB(), 90.0) &&
            areEqual(getAngleC(), 90.0) &&
            areEqual(getAngleD(), 90.0);

        if (!sidesOk || !anglesOk) {
            return false;
        }
        return Quadrilateral::isValid();
    }

    void printInfo() const override {
        cout << "Прямоугольник:" << endl;
        cout << (isValid() ? "Правильная" : "Неправильная") << endl;
        cout << "Количество сторон: " << getSidesCount() << endl;
        cout << "Стороны: a=" << getA() << " b=" << getB()
            << " c=" << getC() << " d=" << getD() << endl;
        cout << "Углы: A=" << getAngleA() << " B=" << getAngleB()
            << " C=" << getAngleC() << " D=" << getAngleD() << endl;
    }
};

class Square : public Quadrilateral {
public:
    explicit Square(double side)
        : Quadrilateral(side, side, side, side, 90.0, 90.0, 90.0, 90.0) {
    }

    bool isValid() const override {
        
        bool allSidesEqual = areEqual(getA(), getB()) &&
            areEqual(getB(), getC()) &&
            areEqual(getC(), getD());
        bool allAngles90 = areEqual(getAngleA(), 90.0) &&
            areEqual(getAngleB(), 90.0) &&
            areEqual(getAngleC(), 90.0) &&
            areEqual(getAngleD(), 90.0);

        if (!allSidesEqual || !allAngles90) {
            return false;
        }
        return Quadrilateral::isValid();
    }

    void printInfo() const override {
        cout << "Квадрат:" << endl;
        cout << (isValid() ? "Правильная" : "Неправильная") << endl;
        cout << "Количество сторон: " << getSidesCount() << endl;
        cout << "Стороны: a=" << getA() << " b=" << getB()
            << " c=" << getC() << " d=" << getD() << endl;
        cout << "Углы: A=" << getAngleA() << " B=" << getAngleB()
            << " C=" << getAngleC() << " D=" << getAngleD() << endl;
    }
};

class Parallelogram : public Quadrilateral {
public:
    Parallelogram(double sideA, double sideB, double angleA, double angleB)
        : Quadrilateral(sideA, sideB, sideA, sideB, angleA, angleB, angleA, angleB) {
    }

    bool isValid() const override {
        
        bool sidesOk = areEqual(getA(), getC()) && areEqual(getB(), getD());
        bool anglesOk = areEqual(getAngleA(), getAngleC()) &&
            areEqual(getAngleB(), getAngleD());

        if (!sidesOk || !anglesOk) {
            return false;
        }
        return Quadrilateral::isValid();
    }

    void printInfo() const override {
        cout << "Параллелограмм:" << endl;
        cout << (isValid() ? "Правильная" : "Неправильная") << endl;
        cout << "Количество сторон: " << getSidesCount() << endl;
        cout << "Стороны: a=" << getA() << " b=" << getB()
            << " c=" << getC() << " d=" << getD() << endl;
        cout << "Углы: A=" << getAngleA() << " B=" << getAngleB()
            << " C=" << getAngleC() << " D=" << getAngleD() << endl;
    }
};

class Rhombus : public Quadrilateral {
public:
    Rhombus(double side, double angleA, double angleB)
        : Quadrilateral(side, side, side, side, angleA, angleB, angleA, angleB) {
    }

    bool isValid() const override {
        
        bool allSidesEqual = areEqual(getA(), getB()) &&
            areEqual(getB(), getC()) &&
            areEqual(getC(), getD());
        bool anglesOk = areEqual(getAngleA(), getAngleC()) &&
            areEqual(getAngleB(), getAngleD());

        if (!allSidesEqual || !anglesOk) {
            return false;
        }
        return Quadrilateral::isValid();
    }

    void printInfo() const override {
        cout << "Ромб:" << endl;
        cout << (isValid() ? "Правильная" : "Неправильная") << endl;
        cout << "Количество сторон: " << getSidesCount() << endl;
        cout << "Стороны: a=" << getA() << " b=" << getB()
            << " c=" << getC() << " d=" << getD() << endl;
        cout << "Углы: A=" << getAngleA() << " B=" << getAngleB()
            << " C=" << getAngleC() << " D=" << getAngleD() << endl;
    }
};

int main() {
    vector<Shape*> shapes;

    
    shapes.push_back(new Shape()); 

    shapes.push_back(new Triangle(10, 20, 30, 50, 60, 70)); 

    shapes.push_back(new RightTriangle(10, 20, 30, 50, 60)); 
    shapes.push_back(new RightTriangle(10, 20, 30, 50, 40)); 

    shapes.push_back(new IsoscelesTriangle(10, 20, 50, 60)); 

    shapes.push_back(new EquilateralTriangle(30)); 

    shapes.push_back(new Quadrilateral(10, 20, 30, 40, 50, 60, 70, 80)); 

    shapes.push_back(new Rectangle(10, 20)); 

    shapes.push_back(new Square(20)); 

    shapes.push_back(new Parallelogram(20, 30, 30, 40)); 

    shapes.push_back(new Rhombus(30, 30, 40)); 

    
    for (const auto& shape : shapes) {
        shape->printInfo();
        cout << endl; 
    }

   
    for (auto& shape : shapes) {
        delete shape;
    }

    return 0;
}