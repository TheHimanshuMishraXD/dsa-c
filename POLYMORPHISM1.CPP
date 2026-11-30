// // #include<iostream>
// // using namespace std;

// // void display(int var){
// //     cout<<"integer number"<<var<<endl;
// // }

// // void display(float var){
// //     cout<<"floated number"<<var<<endl;
// // }

// // void display(int var1,float var2){
// //     cout<<"here is the integer value"<<var1<<endl;
// //     cout<<"here is the floated value"<<var2<<endl;
// // }

// // void calculatearea(pie,r2){
// //     return pi * r *r;

// // }



// // int main()
// // {
// //     int a=5;
// //     float b=8.5;
// //     display(a);
// //     display(b);
// //     display(a,b);
// //     return 0;
// // }



// #include<iostream>
// using namespace std;
// void calculatearea(float pi,int r){
//     int cl;
//     pi = 3.14;
//     cl = pi * (r*r);
//      cout<<"here is the area of circle:\n"<<cl<<endl;
    
// }

// void calculatearea(int l , int b){
//     int lb;
//     lb = (l*b);
//     cout<<"here is the rectangle of area:\n"<<lb<<endl;
// }


// int main()
// {  
//     int r=(6);
//     int l = (9);
//     int b = (8);
//     float pi = 3.14;
//     //calculatearea(r);
//     calculatearea(pi,r);
//     calculatearea(l,b);
    
//     return 0;
// }



// -> a civil engg in company is devloping a software to calculate the vloume of diff geometric object used in construction
// the apllication should the volume of cube , cylinder , and  rectangular storage tank wap to calculate the volume of above object also create a class volume calulator and overload the function volume to czlulate the volume of object 

#include<iostream>
using namespace std;
class animal {
    public:
           void sound(){
            cout<<"the animal makes sound"<<endl;
           }
};

class dog : public animal{
    public:
           void sound(){
            cout<<"the dog is barking "<<endl;
           }
};

class human : public animal{
    public : 
           void sound(){
           cout<<"the human is speaking "<<endl;
    }

};

int main()
{
    animal a1;
    dog d1;
    human h1;
    a1.sound();
    d1.sound();
    h1.sound();
    
    return 0;
}