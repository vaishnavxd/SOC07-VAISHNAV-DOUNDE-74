#include <iostream>
using namespace std;

class A
{
    int secret;

public:
    A()
    {
        secret = 100;
    }

    friend class B;
};

class B
{
public:
    void display(A objA)
    {
        cout << "Private member of Class A: " << objA.secret;
    }
};

int main()
{
    A a;
    B b;
    b.display(a);
    return 0;
}
