#include<iostream>
using namespace std;
class Employee{
    int id;
    int count;
    public:
           void setdata(void){
            cout<<"enter the id of employee:\n";
            cin>>id;
           }
           void getdata(void){
            cout<<id<<endl;
           }
};


int main()
{
    Employee HIM;

    HIM.setdata();
    
    return 0;
}