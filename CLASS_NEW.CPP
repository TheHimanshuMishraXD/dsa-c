// basically class is extension of structure
//structure had limits:
                //  ---> members are public
                // structure don't have any methods
                // class = structures + more
                // classess ---> can have methods and properties
                //classess can make  members as private & few as public:
                // structures in c++ are typedef
                //you can declare objects along with  class declaration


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
void Employee :: setData(int a1 , int b1 , int c1){
    a = a1;
    b = b1;
    c = c1;
}      


int main()
{
     Employee s;
     s.setData(1,2,4);
     s.getData();

    
    return 0;
}