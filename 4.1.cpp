#include <iostream>
using namespace std;

class Calculator
{
public:
    float add(float x, float y)
    {
        return x + y;
    }

    int add(int a, int b)
    {
        return a + b;
    }
};

int main()
{
    Calculator calc;
    cout << "The addition is:" << calc.add(2, 3) << endl;
    cout << "The addition is:" << calc.add(3, 6);
    return 0;
}
