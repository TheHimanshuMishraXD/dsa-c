#include<iostream>
using namespace std;
class c1{
    int val;
    public:
           void indata(int a){
            val = a;
           }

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
    
    return 0;
}