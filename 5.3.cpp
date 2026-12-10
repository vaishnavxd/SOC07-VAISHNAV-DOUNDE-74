#include <iostream>
using namespace std;

int main()
{
    int dividend, divisor;

    cout << "Enter two numbers for division: ";
    cin >> dividend >> divisor;

    try
    {
        if (divisor == 0)
        {
            throw divisor;
        }

        cout << "Division = " << dividend / divisor << endl;
    }
    catch (int)
    {
        cout << "Exception: Division by zero is not allowed!" << endl;
    }

    float balance = 5000, amount;

    cout << "\nEnter withdrawal amount: ";
    cin >> amount;

    try
    {
        if (amount <= 0)
        {
            throw 1;
        }
        else if (amount > balance)
        {
            throw 2;
        }

        balance = balance - amount;
        cout << "Withdrawal successful!" << endl;
        cout << "Remaining Balance = " << balance << endl;
    }
    catch (int code)
    {
        if (code == 1)
        {
            cout << "Exception: Invalid withdrawal amount!" << endl;
        }
        else if (code == 2)
        {
            cout << "Exception: Insufficient balance!" << endl;
        }
    }

    int number;

    cout << "\nEnter a number: ";
    cin >> number;

    try
    {
        if (number < 0)
        {
            throw number;
        }
        else if (number == 0)
        {
            throw 'Z';
        }

        cout << "Number is positive." << endl;
    }
    catch (int)
    {
        cout << "Exception: Negative number!" << endl;
    }
    catch (char)
    {
        cout << "Exception: Number is zero!" << endl;
    }

    return 0;
}
