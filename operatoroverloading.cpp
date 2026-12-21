#include <iostream>
#include <string>
#include <complex>
using namespace std;

//overloading + and cout operators according to the needs of the class
class Complex{

    public:
            int real,img ;
   
        Complex(int r =0,  int i =0){
            real =r;
            img = i;
        }

        Complex operator+(Complex x){
            Complex temp;
            temp.real = real + x.real;
            temp.img = img + x.img;
            return temp;
        }


        friend ostream & operator<<(ostream &o, Complex &c1);
        };
        
   ostream & operator<<(ostream &o, Complex &c1){
           o<<c1.real<<"+i"<<c1.img<<endl;
           return o;
        }
        
class Rno{
    public:
        int p,q;
        Rno(int r, int y){
            p=r;
            q=y;
        }
        
        friend ostream & operator<<(ostream &o, Rno &r1);
};

        ostream & operator<<(ostream &o, Rno &r1){
            o<< "Your rational number is "<<r1.p<<"/"<<r1.q<<endl;
            return o;
}
int main(){
    int b,b1;
    int h,h1;
    Complex c1(3,7);
    Complex c2(4,6);
    Complex c3;

    c3 = c1+c2;
    cout<<c3.real<<" + i"<<c3.img<<endl;
    cout<<c1;


    cout<<"Enter numerator of rational number"<<endl;
    cin>>b;
    cout<<"Enter denominator of rational number"<<endl;
    cin>>b1;
    
    Rno r1(b,b1);

    cout<<"Enter numerator of 2nd rational number"<<endl;
    cin>>h;
    cout<<"Enter denominator of 2nd rational number"<<endl;
    cin>>h1;
    
    Rno r2(h,h1);

    cout<<r1;
    return 0;

}



