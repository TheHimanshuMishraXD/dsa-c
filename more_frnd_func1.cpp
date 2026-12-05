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


int main()
{
    
    return 0;
}