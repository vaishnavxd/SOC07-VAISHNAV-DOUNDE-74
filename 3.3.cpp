#include <iostream>
using namespace std;

class A
{
public:
    int x;

    void getData()
    {
        cout << "Enter value of x: ";
        cin >> x;
    }

    void display()
    {
        cout << "Value of x: " << x << endl;
    }
};

class B : virtual public A
{
public:
    void showB()
    {
        cout << "Class B" << endl;
    }
};

class C : virtual public A
{
public:
    void showC()
    {
        cout << "Class C" << endl;
    }
};

class D : public B, public C
{
public:
    void display()
    {
        cout << "Value of x in Class D: " << A::x << endl;
    }
};

int main()
{
    D obj;
    obj.getData();
    obj.showB();
    obj.showC();
    obj.display();
    return 0;
}
