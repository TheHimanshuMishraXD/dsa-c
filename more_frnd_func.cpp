#include<iostream>
using namespace std;
class X {
    int data;
    public:
           void setvalue(int value){
            data = value;
           }
           friend void add(X o1,Y o2);
};

class Y{
    int num;
    public:
           void setvalue(int value){
            num = value;
           }
           friend void add(X o1,Y o2);
};

void add(X o1,Y o2){
    cout<<"summing datas of x and y objects gives me"<<o1.data + o2.num<<endl;
}


int main()
{
    
    return 0;
}