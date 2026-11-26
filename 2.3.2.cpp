#include <iostream>
using namespace std;

class B;

class A
{
    int valueA;

public:
    void getData()
    {
        cout << "Enter number for Class A: ";
        cin >> valueA;
    }

    friend void compare(A, B);
};

class B
{
    int valueB;

public:
    void getData()
    {
        cout << "Enter number for Class B: ";
        cin >> valueB;
    }

    friend void compare(A, B);
};

void compare(A objA, B objB)
{
    if (objA.valueA > objB.valueB)
    {
        cout << "Class A has greater value.";
    }
    else if (objA.valueA < objB.valueB)
    {
        cout << "Class B has greater value.";
    }
    else
    {
        cout << "Both values are equal.";
    }
}

int main()
{
    A a;
    B b;

    a.getData();
    b.getData();

    compare(a, b);

    return 0;
}
