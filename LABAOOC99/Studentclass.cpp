#include <iostream>
using namespace std;

// Creating a class
class Student
{
public:
    int rollNo;
    string name;

    void display()
    {
        cout << "Roll No: " << rollNo << endl;
        cout << "Name: " << name << endl;
    }
};

int main()
{
    // Creating an object
    Student s1;

    // Assigning values
    s1.rollNo = 101;
    s1.name = "Ashwini";

    // Calling function
    s1.display();

    return 0;
}