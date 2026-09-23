// Write a program to pass objects as arguments and return objects from functions to perform operations on user-defined data. 
#include <iostream>
using namespace std;
class Complex {
    int real, imag;
public:
    Complex(int r, int i) {
        real = r;
        imag = i;
    }

    Complex add(Complex obj) {
        Complex temp(real + obj.real, imag + obj.imag);
        return temp;
    }

    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {
    Complex c1(10, 20);
    Complex c2(5, 10);

    Complex c3 = c1.add(c2);

    c3.display();

    return 0;
}
