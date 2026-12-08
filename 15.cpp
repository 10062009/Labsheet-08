#include <iostream>
using namespace std;

// Abstract base class
class Shape {
public:
    virtual void area() = 0;
};

// Circle class
class Circle : public Shape {
    float radius;

public:
    Circle(float r) {
        radius = r;
    }

    void area() {
        cout << "Area of Circle: "
             << 3.14 * radius * radius << endl;
    }
};

// Rectangle class
class Rectangle : public Shape {
    float length, breadth;

public:
    Rectangle(float l, float b) {
        length = l;
        breadth = b;
    }

    void area() {
        cout << "Area of Rectangle: "
             << length * breadth << endl;
    }
};

int main() {
    Circle c(5);
    Rectangle r(10, 5);

    c.area();
    r.area();

    return 0;
}
