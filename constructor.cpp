// #include<iostream>
// using namespace std;
// class complex{
//     int a,b;
//     public:

//     complex(void);
//        void printnumber(void){
//         cout<<"the number is  "<<a<<" + "<<b<<"i"<<endl;
//        }
// };      

// complex :: complex(void){
//     a = 10;
//     b = 20;

// }


// int main()
// {
//     complex c;
//     c.printnumber();
    
//     return 0;
// }



// //properties of constructor

// //it ahould be declared in the public section in the class
// //they are automatically invoked whenever the object is creatred

// //don not have return type
// //it can have default arguments
// //we cannot refered to the address


// // Task 1: Default Constructor (Easy)
// // Ek Student class banao.

// // Requirements:
// // - Two data members: roll_no and age.
// // - Constructor ke through roll_no = 101 aur age = 19 initialize karo.
// // - Ek display() function banao jo values print kare.

#include<iostream>
using namespace std;
class student{
    int roll_no;
    int age;
    public:
         student (void);
         void display (void){
                cout<<"this is your age "<<roll_no<<"this is your age"<<age<<endl;

            
         }

};

student :: student(void){
    roll_no = 143;
    age = 18;       
}


int main()
{
    student s;
    s.display();
    
    return 0;
}
