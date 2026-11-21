#include <iostream>
using namespace std;

class Rectangle
{
private:
    float length, width;

public:
    void getData()
    {
        cout << "Enter the length of the Rectangle: ";
        cin >> length;

        cout << "Enter the breadth of the Rectangle: ";
        cin >> width;
    }

    float area();
    float perimeter();

    void display()
    {
        cout << "Area of the Rectangle is: " << area() << endl;
        cout << " Perimeter of the Rectangle is: " << perimeter() << endl;
    }
};

float Rectangle::area()
{
    return length * width;
}

float Rectangle::perimeter()
{
    return 2 * (length + width);
}

int main()
{
    Rectangle rect;
    rect.getData();
    rect.display();
    return 0;
}
