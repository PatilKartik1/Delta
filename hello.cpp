#include <iostream>
#include <string>
using namespace std;

class Student
{
private:
    string name;
    int marks;

public:
    Student(string n, int m)
    {
        name = n;
        marks = m;
    }

    void display()
    {
        cout << "name is " << name << " and marks are " << marks;
    }
};

int main()
{
    Student s1("kartik", 78);

    s1.display();

    return 0;
}