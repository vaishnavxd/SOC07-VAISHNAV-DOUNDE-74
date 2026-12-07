#include <iostream>
using namespace std;

template <class T>
T greaterOf(T a, T b)
{
    if (a > b)
    {
        return a;
    }
    else
    {
        return b;
    }
}

template <class T>
T smallerOf(T c, T d)
{
    if (c < d)
    {
        return c;
    }
    else
    {
        return d;
    }
}

template <class T>
void swapValues(T &first, T &second)
{
    T temp = first;
    first = second;
    second = temp;
}

int main()
{
    int x = 1, y = 2;
    cout << "the greater integer number is:" << greaterOf(x, y) << endl;
    cout << "the min number is :" << smallerOf(x, y) << endl;
    swapValues(x, y);
    cout << "after swap: x=" << x << ", y=" << y << endl;

    float p = 3.4, q = 4.3;
    cout << "the greater float number is:" << greaterOf(p, q) << endl;
    cout << "the min number is :" << smallerOf(p, q) << endl;
    swapValues(p, q);
    cout << "after swap: p=" << p << ", q=" << q << endl;
    return 0;
}
