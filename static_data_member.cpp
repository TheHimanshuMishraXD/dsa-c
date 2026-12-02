#include<iostream>
using namespace std;
class Employee{
    int id;
    static int count;
    public:
           void setdata(void){
            cout<<"enter the id of employee:\n";
            cin>>id;
            count++;
           }
           void getdata(void){
            cout<<"the id of employee is: "<<id<<"and this is employee number count: "<<count<<endl;
           }
};
//idhr pe ham count = 1000 kr skte h upr nahi q ki upr wala syntax error dega
int Employee::count;//default value is 0 and it is shared by all objects of employee class inka koi khudka count nahi hota hai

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