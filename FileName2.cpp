#include <iostream>
#include <iomanip>

using namespace std;


class Triangle {
protected:
    double a, b, c;      
    double A, B, C;      

public:
    
    Triangle(double sideA, double sideB, double sideC,
        double angleA, double angleB, double angleC)
        : a(sideA), b(sideB), c(sideC), A(angleA), B(angleB), C(angleC) {
    }

   
    double getA() const { return a; }
    double getB() const { return b; }
    double getC() const { return c; }

  
    double getAngleA() const { return A; }
    double getAngleB() const { return B; }
    double getAngleC() const { return C; }

    virtual void print_info() const {
        cout << "Треугольник:" << endl;
        cout << "Стороны: a=" << a << " b=" << b << " c=" << c << endl;
        cout << "Углы: A=" << A << " B=" << B << " C=" << C << endl;
    }
};


class RightTriangle : public Triangle {
public:
    RightTriangle(double sideA, double sideB, double sideC,
        double angleA, double angleB)
        : Triangle(sideA, sideB, sideC, angleA, angleB, 90.0) {
    }

    void print_info() const override {
        cout << "Прямоугольный треугольник:" << endl;
        cout << "Стороны: a=" << getA() << " b=" << getB() << " c=" << getC() << endl;
        cout << "Углы: A=" << getAngleA() << " B=" << getAngleB() << " C=" << getAngleC() << endl;
    }
};


class IsoscelesTriangle : public Triangle {
public:
    IsoscelesTriangle(double sideA, double sideB, double angleA, double angleB)
        : Triangle(sideA, sideB, sideA, angleA, angleB, angleA) {
    }

    void print_info() const override {
        cout << "Равнобедренный треугольник:" << endl;
        cout << "Стороны: a=" << getA() << " b=" << getB() << " c=" << getC() << endl;
        cout << "Углы: A=" << getAngleA() << " B=" << getAngleB() << " C=" << getAngleC() << endl;
    }
};


class EquilateralTriangle : public Triangle {
public:
    explicit EquilateralTriangle(double side)
        : Triangle(side, side, side, 60.0, 60.0, 60.0) {
    }

    void print_info() const override {
        cout << "Равносторонний треугольник:" << endl;
        cout << "Стороны: a=" << getA() << " b=" << getB() << " c=" << getC() << endl;
        cout << "Углы: A=" << getAngleA() << " B=" << getAngleB() << " C=" << getAngleC() << endl;
    }
};


class Quadrilateral {
protected:
    double a, b, c, d;      
    double A, B, C, D;      

public:
    Quadrilateral(double sideA, double sideB, double sideC, double sideD,
        double angleA, double angleB, double angleC, double angleD)
        : a(sideA), b(sideB), c(sideC), d(sideD),
        A(angleA), B(angleB), C(angleC), D(angleD) {
    }

    
    double getA() const { return a; }
    double getB() const { return b; }
    double getC() const { return c; }
    double getD() const { return d; }

    
    double getAngleA() const { return A; }
    double getAngleB() const { return B; }
    double getAngleC() const { return C; }
    double getAngleD() const { return D; }

    virtual void print_info() const {
        cout << "Четырёхугольник:" << endl;
        cout << "Стороны: a=" << a << " b=" << b << " c=" << c << " d=" << d << endl;
        cout << "Углы: A=" << A << " B=" << B << " C=" << C << " D=" << D << endl;
    }
};


class Rectangle : public Quadrilateral {
public:
    Rectangle(double sideA, double sideB)
        : Quadrilateral(sideA, sideB, sideA, sideB, 90.0, 90.0, 90.0, 90.0) {
    }

    void print_info() const override {
        cout << "Прямоугольник:" << endl;
        cout << "Стороны: a=" << getA() << " b=" << getB() << " c=" << getC() << " d=" << getD() << endl;
        cout << "Углы: A=" << getAngleA() << " B=" << getAngleB()
            << " C=" << getAngleC() << " D=" << getAngleD() << endl;
    }
};


class Square : public Quadrilateral {
public:
    explicit Square(double side)
        : Quadrilateral(side, side, side, side, 90.0, 90.0, 90.0, 90.0) {
    }

    void print_info() const override {
        cout << "Квадрат:" << endl;
        cout << "Стороны: a=" << getA() << " b=" << getB() << " c=" << getC() << " d=" << getD() << endl;
        cout << "Углы: A=" << getAngleA() << " B=" << getAngleB()
            << " C=" << getAngleC() << " D=" << getAngleD() << endl;
    }
};


class Parallelogram : public Quadrilateral {
public:
    Parallelogram(double sideA, double sideB, double angleA, double angleB)
        : Quadrilateral(sideA, sideB, sideA, sideB, angleA, angleB, angleA, angleB) {
    }

    void print_info() const override {
        cout << "Параллелограмм:" << endl;
        cout << "Стороны: a=" << getA() << " b=" << getB() << " c=" << getC() << " d=" << getD() << endl;
        cout << "Углы: A=" << getAngleA() << " B=" << getAngleB()
            << " C=" << getAngleC() << " D=" << getAngleD() << endl;
    }
};


class Rhombus : public Quadrilateral {
public:
    Rhombus(double side, double angleA, double angleB)
        : Quadrilateral(side, side, side, side, angleA, angleB, angleA, angleB) {
    }

    void print_info() const override {
        cout << "Ромб:" << endl;
        cout << "Стороны: a=" << getA() << " b=" << getB() << " c=" << getC() << " d=" << getD() << endl;
        cout << "Углы: A=" << getAngleA() << " B=" << getAngleB()
            << " C=" << getAngleC() << " D=" << getAngleD() << endl;
    }
};



void print_triangle_info(const Triangle* t) {
    if (t) {
        t->print_info();
        cout << endl;
    }
}

void print_quadrilateral_info(const Quadrilateral* q) {
    if (q) {
        q->print_info();
        cout << endl;
    }
}

int main() {
    
    Triangle tri(10, 20, 30, 50, 60, 70);
    RightTriangle rightTri(10, 20, 30, 50, 60);
    IsoscelesTriangle isoTri(10, 20, 50, 60);
    EquilateralTriangle equiTri(30);

    Quadrilateral quad(10, 20, 30, 40, 50, 60, 70, 80);
    Rectangle rect(10, 20);
    Square sq(20);
    Parallelogram para(20, 30, 30, 40);
    Rhombus rh(30, 30, 40);

    
    print_triangle_info(&tri);
    print_triangle_info(&rightTri);
    print_triangle_info(&isoTri);
    print_triangle_info(&equiTri);

    
    print_quadrilateral_info(&quad);
    print_quadrilateral_info(&rect);
    print_quadrilateral_info(&sq);
    print_quadrilateral_info(&para);
    print_quadrilateral_info(&rh);

    return 0;
}