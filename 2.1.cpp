#include <iostream>
#include <string>
using namespace std;

class Employee
{
private:
    int empId;
    string empName;
    float salary;
    float bonus;
    float totalSalary;

public:
    Employee() : empId(0), empName("Unknown"), salary(0), bonus(0), totalSalary(0)
    {
        cout << "The Default Constructor is called" << endl;
    }

    Employee(int id, string n, float s, float b)
    {
        empId = id;
        empName = n;
        salary = s;
        bonus = b;
        calculateTotalSalary();
        cout << "The Parameterized Constructor is called" << endl;
    }

    void calculateTotalSalary()
    {
        totalSalary = salary + bonus;
    }

    void display()
    {
        cout << "----EMPLOYEE DETAILS----" << endl;
        cout << "Employee Id:" << empId << endl;
        cout << "Employee Name:" << empName << endl;
        cout << "Employee salary:" << salary << endl;
        cout << "Employee bonus:" << bonus << endl;
        cout << "Employee Total Salary:" << totalSalary << endl;
    }
};

int main()
{
    Employee defaultEmp;
    defaultEmp.display();

    Employee emp(123, "John Doe", 50000, 5000);
    emp.display();
    return 0;
}
