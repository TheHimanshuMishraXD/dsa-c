#include<iostream>
using namespace std;
class complex{
     int a,b;
     public:

     complex(void);
        void printnumber(void){
         cout<<"the number is  "<<a<<" + "<<b<<"i"<<endl;
        }
 };

complex :: complex(void)

int main()
{
    complex a;
    a.printnumber();
    
    return 0;
}