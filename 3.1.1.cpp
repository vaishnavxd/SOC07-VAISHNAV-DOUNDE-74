#include <iostream>
#include <string>
using namespace std;

class Person
{
public:
    string name;
    string contactNumber;
    string address;

    void getData()
    {
        cout << "enter the name of the person:" << endl;
        cin >> name;
        cout << "enter the contact_number:" << endl;
        cin >> contactNumber;
        cout << "enter the address:" << endl;
        getline(cin >> ws, address);
    }

    void showData()
    {
        cout << "the name of the person is :" << name << endl;
        cout << "the contact_number of the person is:" << contactNumber << endl;
        cout << "the address of the person is " << address << endl;
    }
};

class Student : public Person
{
public:
    string className;
    int rollNo;
    float marks;

    void input()
    {
        cout << "class of the student:" << endl;
        cin >> className;
        cout << "roll number of the student:" << endl;
        cin >> rollNo;
        cout << "marks of the student:" << endl;
        cin >> marks;
    }

    void display()
    {
        cout << "class of the student:" << className << endl;
        cout << "roll number of the student:" << rollNo << endl;
        cout << "marks of the student:" << marks << endl;
    }
};

int main()
{
    Student student;

    student.getData();
    student.input();
    student.showData();
    student.display();
    return 0;
}
