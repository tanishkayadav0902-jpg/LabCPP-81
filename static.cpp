#include <iostream>
using namespace std;

class Student
{
public:
    int rollNo;
    string name;
    float marks;

    static void collegeName()
    {
        cout << "College Name: DYP College" << endl;
    }

    void display()
    {
        cout << "Roll No: " << rollNo << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main()
{
    Student s1;

    s1.rollNo = 78;
    s1.name = "Tanishka";
    s1.marks = 90.5;

    s1.display();

    Student::collegeName();

    return 0;
}