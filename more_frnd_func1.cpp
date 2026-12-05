#include<iostream>
using namespace std;
class c2;
class c1{
    int val;
    public:
           void indata(int a){
            val = a;
           }
           friend void exchange(c1 & , c2 &);

           void display(void){
            cout<<val<<endl;
           }
};


class c2{
    int val2;
    public:
           void indata(int a){
            val2 = a;
           }
           friend void exchange(c1 & , c2 &);   
           void display(void){
            cout<<val2<<endl;
           }
};

void exchange(c1 & X , c2 & Y){
    int temp = X.val;
    X.val = Y.val2;
    Y.val2 = temp; 
}


int main()
{    
    c1 oc1;
    c2 oc2;
    oc1.indata(34);
    oc2.indata(45);
    exchange(oc1,oc2);

    cout<<"the valie of after exchanging of c1";
    cout<<oc1.display()<<endl;
    cout<<"the valie of after exchanging of c2"<<oc2.display()<<endl;
    return 0;
}