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

complex :: complex(void){
    a = 10;
    b = 20;

}


int main()
{
    complex c;
    c.printnumber();
    
    return 0;
}



//properties of constructor

//it ahould be declared in the public section in the class
//they are automatically invoked whenever the object is creatred

//don not have return type
//it can have default arguments
//we cannot refered to the address