#include <iostream>
#include <string>
using namespace std;

class Student
{
public:
    string name;
    float marks;

    void printDetails()
    {
        cout << "name = " << name;
        cout << "\nmarks = " << marks << "\n";
    }
};

int main()
{

    Student s1;

    s1.name = "John";
    s1.marks = 85.5;
    s1.printDetails();

    return 0;
};