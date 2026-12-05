#include <iostream>
using namespace std;

class Shape
{
public:
    float radius;

    Shape(float radius)
    {
        this->radius = radius;
    }

    virtual void area() = 0;
};

class Circle : public Shape
{
public:
    Circle(float radius) : Shape(radius)
    {
    }

    void area()
    {
        cout << "Area of Circle = "
             << 3.14 * this->radius * this->radius
             << endl;
    }
};

int main()
{
    Circle circle(5);
    Circle *circlePtr = &circle;

    circlePtr->area();

    return 0;
}
