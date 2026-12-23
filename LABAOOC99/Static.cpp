#include <iostream>
using namespace std;

class Student
{
private:
    int rollNo;
    string name;

    static int count;

    void display()
    {
        cout << "Roll No: " << rollNo << endl;
        cout << "Name: " << name << endl;
    }

    // Static method
    static void showCount()
    {
        cout << "Total Students: " << count << endl;
    }
};

// Initializing static variable
int Student::count = 0;

int main()
{
    // Creating objects
    Student s1, s2;

    s1.rollNo = 101;
    s1.name = "Ashwini";
    Student::count++;

    s2.rollNo = 102;
    s2.name = "Rahul";
    Student::count++;

    s1.display();
    s2.display();

    // Calling static method
    Student::showCount();

    return 0;
}