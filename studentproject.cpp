#include <iostream>
#include <string>
using namespace std;
//Problem statement is to get rolllno,name, marks in 3 subjects
// Write functions for total marks, grade
class Student{
    public :
        int rollno;
        int mark1,mark2,mark3;
        string name;
        void setName(string na){
            name = na;
        }
        void setMarks1(int l){
                mark1 = l;
            }
        void setMarks2(int l){
                mark2 = l;
            }
        void setMarks3(int l){
                mark3 = l;
        }
        void setRollno(int b){
                rollno = b;
            }
        
        string getName(){
            return name;
        }
    
            
};
Student r;
int p1,p2,p3,r1,totalm;
string namee;
int main (){
       
    cout<<"Enter your marks in sub1"<<endl;
    cin>>p1;

    cout<<"Enter your marks in sub2"<<endl;
    cin>>p2;

    cout<<"Enter your marks in sub3"<<endl;
    cin>>p3;

    cout<<"Enter your Rollno"<<endl;
    cin>>r1;

    cout<<"Enter your name"<<endl;
    cin>>namee;

    r.setMarks1(p1);
    r.setMarks2(p2);
    r.setMarks3(p3);
    r.setRollno(r1);
    r.setName(namee);
     totalm = r.mark1 + r.mark2 + r.mark3;
    cout<<"Total marks are "<<totalm<<endl;

    if(totalm>80){
        cout<<"Your grade is A"<<endl;
    }
    else if(totalm<80 && totalm>60){
        cout<<"Your grade is B"<<endl;
    }  
    else {
        cout<<"You have failed"<<endl;
    }

    cout<<"Your name is "<<r.getName()<<endl;


    return 0;

}


   