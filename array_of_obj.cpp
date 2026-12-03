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
        Employee fb[4];
        for(int i = 0;i<4;i++){
            fb[i].setid();
            fb[i].getid();
        }

    return 0;
}