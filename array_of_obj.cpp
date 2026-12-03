#include <iostream>
using namespace std;
class Employee
{
    int id;
    int salary = 122;

public:
    void setid(void)
    {
        cout << "enter the id of employee:\n";
        cin >> id;
    }
    void getid(void)
    {
        cout << "the id of this employee is: " << id << endl;
        cin >> id;
    }
};
int main()
    {
    //     Employee himanshu,harsh,rohan;
    //     himanshu.setid();
    //     himanshu.getid();


    return 0;
}