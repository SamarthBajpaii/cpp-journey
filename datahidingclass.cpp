#include <iostream>
#include <string>
using namespace std;


class Rectangle{
  

    private:
        int length, breadth;
    public:
        void setLength(int l){
            length = l;
        }

        void setBreadth(int b){
            breadth = b;
        }
 
        int getLength(){
            return length;
        }
        
        int getBreadth(){
            return breadth;
        }
        int area(){
            return length * breadth;
        }

        int perimeter(){
            return 2*(length+breadth);
        }

        };
        
int main(){
  
    Rectangle r;
    r.setLength(10);
    r.setBreadth(20);

    cout<<"Length is "<<r.getLength()<<endl;
    cout<<"Breadth is "<<r.getBreadth()<<endl;
    cout<<"area : "<<r.area()<<endl;


    return 0;
}
