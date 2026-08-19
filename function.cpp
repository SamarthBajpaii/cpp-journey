#include <iostream>
#include <string>
using namespace std;

int add(int a,int b){
    int c;
    c=a+b;
    return c;
}


int Max(int a,int b,int c)

{
    if(a>b && a>c)
        return a;
    else if(b>c)
        return b;
    else return c;

    

}

template <class T>
T max(T x,T y){
    if(x>y)
        return x;
    else return y;
}
int main()
{
    cout<<add(10,5)<<endl;
    cout<<Max(10,5,9)<<endl;
    cout<<max(20,20)<<endl;
    return 0;
}

