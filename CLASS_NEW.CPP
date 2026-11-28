#include<iostream>
using namespace std;
class Employee{
    private:
         int a,b,c;
    public:
          int d,e;
          void setData(int a, int b,int c); 
          void getData(){
            cout<<"The value of a is"<<a<<endl;
            cout<<"the value of b is "<<b<<endl;
            cout<<"the value of c is"<<c<<endl;
            cout<<"the value of d is"<<c<<endl;
          }      
}; 



int main()
{
    
    return 0;
}