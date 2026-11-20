#include <iostream>
#include <string>
using namespace std;

class Student
{
public:
    int rollNo;
    string studentName;
    float marks;

    void accept()
    {
        cout << "Enter the Roll Number:";
        cin >> rollNo;

        cout << "Enter the Name:";
        cin.ignore();
        getline(cin, studentName);

        cout << "Enter the marks:";
        cin >> marks;
    }

    void calculateResult()
    {
        if (marks >= 35)
        {
            cout << "Result:PASS" << endl;
        }
        else
        {
            cout << "Result:FAIL" << endl;
        }
    }

    void display()
    {
        cout << "\n---STUDENT DETAILS---" << endl;
        cout << "Student Roll Number:" << rollNo << endl;
        cout << "Student Name:" << studentName << endl;
        cout << "Student Marks:" << marks << endl;
        calculateResult();
    }
};

int main()
{
    Student student;
    student.accept();
    student.display();
    return 0;
}
