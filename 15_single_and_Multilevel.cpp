// single and Multilevel inheritance Implement a program demonstrating single and multilevel 
#include <iostream>
using namespace std ;
class Person {
    protected :
    string name ;
    public :
    void getName() {
        cout << "Enter name : " ;
        cin >> name ;
    } 
} ;

class Student : public Person {
    protected :
    int roll ;
    public :
    void  getRoll() {
        cout << "Enter Rollno : " ;
        cin >> roll ;
    }
} ;

class Result : public Student {
    float marks ;
public :
       void getMarks() {
        cout << "Enter Marks :" ;
        cin >> marks ;
       } 
       void display(){
        cout << name << " " << roll << " " << marks ;
       }
} ;

int main () {
    Result r ;
    r.getName();
    r.getRoll() ;
    r.getMarks() ;
    r.display();
    return 0 ;
}