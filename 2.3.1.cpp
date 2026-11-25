#include <iostream>
using namespace std;

class Student
{
    int rollNo;
    static int studentCount;

public:
    void getData()
    {
        cout << "Enter Roll Number: ";
        cin >> rollNo;
        studentCount++;
    }

    void display()
    {
        cout << "Roll Number: " << rollNo << endl;
    }

    static void showCount()
    {
        cout << "Total Students: " << studentCount << endl;
    }
};

int Student::studentCount = 0;

int main()
{
    Student first, second, third;

    first.getData();
    second.getData();
    third.getData();

    cout << "\nStudent Details:\n";

    first.display();
    second.display();
    third.display();

    Student::showCount();

    return 0;
}
