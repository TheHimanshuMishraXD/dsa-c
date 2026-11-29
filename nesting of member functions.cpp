#include<iostream>
using namespace std;
    //nesting of member functions

class binary{
        string s;   
        public:
               void read(void);
               void chk(void);
            
    };

void binary :: read(void){
    cout<<"enter a binary number:<<endl";
    cin>>s;
}



int main()
{
    
    return 0;
}