#include <iostream>
using namespace std;

class Shape
{
public:
    virtual void area()
    {
        cout << "Area of Shape" << endl;
    }
};

class Circle : public Shape
{
public:
    void area() override
    {
        float radius = 5;
        cout << "Area of Circle = " << 3.14 * radius * radius << endl;
    }
};

class Square : public Shape
{
public:
    void area() override
    {
        float side = 4;
        cout << "Area of Square = " << side * side << endl;
    }
};

int main()
{
    Shape *shapePtr;
    Circle circle;
    Square square;

    shapePtr = &circle;
    shapePtr->area();

    shapePtr = &square;
    shapePtr->area();

    return 0;
}
