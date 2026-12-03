#include <iostream>
#include <string>
using namespace std;

class Person
{
private:
    string fullName;

public:
    void read()
    {
        cout << "The person is reading a book.";
    }
};

class Student : public Person
{
private:
    int rollNo;

public:
    void read()
    {
        cout << "\nThe student is reading.";
    }
};

int main()
{
    Person person;
    Student student;
    person.read();
    student.read();
    return 0;
}
