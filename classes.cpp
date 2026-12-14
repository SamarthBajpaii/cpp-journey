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
    Rectangle r1,r2; 
    r1.length=10;
    r1.breadth=20;
    r2.length=15;
    r2.breadth=25;
    
    cout<<"Area of rectangle 1 : "<<r1.area()<<endl;
    cout<<"Area of rectangle 2 : "<<r2.area()<<endl;
    cout<<"Perimeter of rectangle 1 : "<<r1.perimeter()<<endl;
    cout<<"Perimeter of rectangle 2 : "<<r2.perimeter()<<endl;


    return 0;
}
