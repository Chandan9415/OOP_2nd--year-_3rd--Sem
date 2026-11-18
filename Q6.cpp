// Develop a C++ program to demonstrate different types of constructors and destructor behaviour in object lifecycle management.
#include <iostream>
using namespace std;

class Student {
private:
    int id;
    string name;

public:
    Student() {
        id = 0;
        name = "Unknown";
        cout << "Default Constructor Called" << endl;
    }

    Student(int i, string n) {
        id = i;
        name = n;
        cout << "Parameterized Constructor Called" << endl;
    }

    Student(const Student &s) {
        id = s.id;
        name = s.name;
        cout << "Copy Constructor Called" << endl;
    }

    void display() {
        cout << "Student ID: " << id << endl;
        cout << "Student Name: " << name << endl;
    }

    ~Student() {
        cout << "Destructor Called for " << name << endl;
    }
};

int main() {
    cout << "Creating Default Object:" << endl;
    Student s1;
    s1.display();

    cout << "\nCreating Parameterized Object:" << endl;
    Student s2(101, "Chandan");
    s2.display();

    cout << "\nCreating Copy Object:" << endl;
    Student s3(s2);
    s3.display();

    cout << "\nEnd of Main Function" << endl;

    return 0;
}
