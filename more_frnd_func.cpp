#include<iostream>
using namespace std;
class Y;
class X {
    int data;
    public:
           void setvalue(int value){
            data = value;
           }
           friend void add(X ,Y);
};

class Y{
    int num;
    public:
           void setvalue(int value){
            num = value;
           }
           friend void add(X ,Y);
};

void add(X o1,Y o2){
    cout<<"summing datas of x and y objects gives me"<<o1.data + o2.num<<endl;
}


int main()
{
    X a;
    a.setvalue(5);
    Y b;
    b.setvalue(10);
    add(a,b);       


    add(a,b);
    return 0;
}