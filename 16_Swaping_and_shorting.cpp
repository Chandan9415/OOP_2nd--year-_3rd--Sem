// Write a program of templete function to perform generic operation swaping and shorting of element 
#include <iostream>
using namespace std ;
template <typename T>
void swapValues(T &a , T &b) {
    T temp = a ;
    a = b ;
    b = temp ;
}
int main () {
    int x , y;
    cout << "Enter the first value : ";
    cin >> x ;
    cout << "Enter the Second value : " ;
    cin >> y ;
    swapValues(x,y) ;
    cout << x << " " << y ;
    return 0 ;
}
