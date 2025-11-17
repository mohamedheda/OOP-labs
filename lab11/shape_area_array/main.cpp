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
        s->area();
}

int main() {
    Rectangle r1(4, 6);
    Triangle t1(5, 3);
    Square s1(4);

    Shape* arr[3] = { &r1, &t1, &s1 };

    for (int i = 0; i < 3; i++) {
        test(arr[i]);
    }


    return 0;
}
