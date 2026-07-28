#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
    int rollno;
    string name, div;
    float p, c, m, per;

    void input()
    {
        cout << "Program to convert a procedural implementation of a Student Record System into an Object-Oriented approach using classes and objects.\n\n";

        cout << "----- Student Record System -----\n";

        cout << "Enter Roll Number and Name: ";
        cin >> rollno >> name;

        cout << "Enter marks of Physics, Chemistry and Maths: ";
        cin >> p >> c >> m;
    }

    void process()
    {
        per = (p + c + m) / 3;

        if (per >= 60)
            div = "First";
        else if (per >= 45)
            div = "Second";
        else if (per >= 33)
            div = "Third";
        else
            div = "Fail";
    }

    void display()
    {
        cout << "\n----- Student Details -----\n";

        cout << "Roll Number : " << rollno << endl;
        cout << "Name        : " << name << endl;
        cout << "Physics     : " << p << endl;
        cout << "Chemistry   : " << c << endl;
        cout << "Maths       : " << m << endl;
        cout << "Percentage  : " << per << "%" << endl;
        cout << "Division    : " << div << endl;
    }
};

int main()
{
    Student obj1;

    obj1.input();
    obj1.process();
    obj1.display();

    return 0;
}