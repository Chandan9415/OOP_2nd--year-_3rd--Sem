#include<iostream>
using namespace std ;
class calculator{
    public:
    int add (int a , int b ) {
        return a+b ;
    }
    double add(double a , int b) {
        return a+b ;
    }
    int add(int a , int b , int c ) {
        return a+b+c ;
    }
};
int main () {
    calculator c ;
    cout << c.add(2,3) << endl;
    cout << c.add(2,3,4) << endl;
    cout << c.add(1.2,1) << endl;
    return 0 ;
}