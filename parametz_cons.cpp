#include<iostream>
using namespace std;
class complex{
     int a,b;
     public:

     complex(int,int);
        void printnumber(void){
         cout<<"the number is  "<<a<<" + "<<b<<"i"<<endl;
        }
 };

complex :: complex(int x , int y){
    a=x;
    b=y;
}

int main()
{   // implicit call
    complex a(4,6);
    a.printnumber();

    //explicit call
    
    return 0;
}