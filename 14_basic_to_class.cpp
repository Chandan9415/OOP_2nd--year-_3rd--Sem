// program of data conversion to basic data type to class data type 

#include <iostream>
using namespace std ;
class Number {
    int n ;
    public :
    Number (int a) {
        n = a ;
    }
    void display() {
        cout << "value = " << n << endl;
    }
} ;
int main() {
    int a = 100 ;
    Number n = a ;
    n.display() ;
    return 0 ;
}