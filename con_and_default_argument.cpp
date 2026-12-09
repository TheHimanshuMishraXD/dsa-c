#include<iostream>
using namespace std;
class simple{
    int data;
    public:
          simple(int a, int b){
            data = a;
            data = b;
          }
          void printdata();
};

void simple :: printdata(){
    cout<<"the value of data is"
}


int main()
{
    simple s(1,4);
    s.printdata();

    
    return 0;
}