#include <iostream>
using namespace std;

template <class T>
class Calculator
{
    T first, second;

public:
    void getData()
    {
        cout << "Enter two values: ";
        cin >> first >> second;
    }

    T addition()
    {
        return first + second;
    }

    T findLarger()
    {
        if (first > second)
        {
            return first;
        }
        else
        {
            return second;
        }
    }

    void display()
    {
        cout << "Addition = " << addition() << endl;
        cout << "Larger Value = " << findLarger() << endl;
    }
};

int main()
{
    Calculator<int> intCalc;

    cout << "Integer Calculator" << endl;
    intCalc.getData();
    intCalc.display();

    Calculator<float> floatCalc;

    cout << "\nFloating Point Calculator" << endl;
    floatCalc.getData();
    floatCalc.display();

    return 0;
}
