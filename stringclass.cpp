#include <iostream>
#include <string>
using namespace std;
int main(){
    int c;
    string s2,str2, str="hello man";
    getline(cin,str2);
    
    
    cout<<str;
    cout<<str.length()<<endl;
    cout<<str.size()<<endl;
    cout<<str.capacity()<<endl;
    
    cout<<str.max_size()<<endl;
    
    cout<<str.empty()<<endl;
    
    //day2 of string functions 
    str.append(" Who are u?");
    cout<<str<<endl;


    str.insert(5,"yoyoyoyoo");
    cout<<str<<endl;
    
    str.replace(5,7,"P");
    cout<<str<<endl;
    
    string::iterator it;
    for(it=str.begin();it!=str.end();it++){
        c++;
        
    }
    cout<<c;

    for(int i=0;str[i]!='\0';i++){
        str[i]= str[i]-32;
        
    }
    cout<<str;
    return 0;
      
}