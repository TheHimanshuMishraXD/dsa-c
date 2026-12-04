// A friend function is a function that is not a member of a class
//  but is allowed to access the private and protected members of that class.

#include<iostream>
using namespace std;
class complex{
    int a,b;
    public:
           void setnumber(int n1 , int n2){
            a = n1;
            b = n2;
           }
           void printnumber(){
            cout<<"your number is "<<a<< " + "<<b<<"i"<<endl;
           }
};
int main()
{ 
    complex c1, c2;
    c1.setnumber(1,5);
    c2.setnumber(5,6);
    c1.printnumber();
    c2.printnumber();
    
    return 0;
}