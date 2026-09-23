// Implement a program using smart pointers (unique_ptr, shared_ptr) to manage dynamic memory safely and avoid memory leaks. 
#include <iostream>
#include <memory>
using namespace std;

class Demo {
public:
    void show() {
        cout << "Smart Pointer Demo" << endl;
    }
};

int main() {

    unique_ptr<Demo> p1 = make_unique<Demo>();
    p1->show();

    shared_ptr<Demo> p2 = make_shared<Demo>();
    p2->show();

    shared_ptr<Demo> p3 = p2;

    cout << "Reference Count: " << p2.use_count() << endl;

    return 0;
}