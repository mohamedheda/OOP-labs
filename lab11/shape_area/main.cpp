#include <iostream>
using namespace std;

class Shape {
protected:
    double x, y;
public:
    Shape() {
        x = 0;
        y = 0;
    }

    Shape(double v) {
        x =y= v;
    }

    Shape(double a, double b) {
        x = a;
        y = b;
    }

    virtual double area() = 0;
    virtual ~Shape() {}
};

class Rectangle : public Shape {
public:
    Rectangle() : Shape() {}
    Rectangle(double v) : Shape(v) {}
    Rectangle(double a, double b) : Shape(a, b) {}

    double area() {
        return x * y;
    }
};

class Triangle : public Shape {
public:
    Triangle() : Shape() {}
    Triangle(double v) : Shape(v) {}
    Triangle(double a, double b) : Shape(a, b) {}

    double area() {
        return 0.5 * x * y;
    }
};

class Square : public Shape {
public:
    Square() : Shape() {}
    Square(double v) : Shape(v) {}
    Square(double a, double b) : Shape(a, b) {}

    double area() {
        return x * y;
    }
};

void test(Shape* s) {
    cout << "Area = " << s->area() << endl;
}

int main() {
    Rectangle r1;
    Rectangle r2(5);
    Rectangle r3(4, 6);

    Triangle t1;
    Triangle t2(5);
    Triangle t3(5, 3);

    Square s1;
    Square s2(4);
    Square s3(4, 6);

    test(&r1);
    test(&r2);
    test(&r3);

    test(&t1);
    test(&t2);
    test(&t3);

    test(&s1);
    test(&s2);
    test(&s3);

    return 0;
}
