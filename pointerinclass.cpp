#include <iostream>
#include <string>
using namespace std;


class Rectangle{

    public:

        int length, breadth;
        int area(){
            return length * breadth;
        }

        int perimeter(){
            return 2*(length+breadth);
        }

        };
        
int main(){
    //method 1 creata object in the class and assign pointer to variable
    Rectangle r;
    Rectangle *p;
    p=&r;
    r.length = 10;
    r.breadth = 5;
    p->length =10;
    p->breadth = 5;
    cout<<"Area of rectangle is : "<<p->area()<<endl;
    //method 2 create pointer directly to class
    Rectangle *p1 = new Rectangle();
    p1->length = 15;
    p1->breadth = 20;
    cout<<"Area of rectangle is : "<<p1->area()<<endl;


    return 0;
}
