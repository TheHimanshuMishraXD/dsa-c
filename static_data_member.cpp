#include<iostream>
using namespace std;
class Employee{
    int id;
    static int count;
    public:
           void setdata(void){
            cout<<"enter the id of employee:\n";
            cin>>id;
           }
           void getdata(void){
            cout<<"the id of employee is: "<<id<<endl;
           }
};


int main()
{
    Employee HIM,HARSH,ROHAN;

    HIM.setdata();
    HIM.getdata();
    HARSH.setdata();
    HARSH.getdata();
    ROHAN.setdata();
    ROHAN.getdata();
    return 0;
}