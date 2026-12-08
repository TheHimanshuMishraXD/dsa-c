// // #include<iostream>
// // using namespace std;
// // class complex{
// //      int a,b;
// //      public:

// //      complex(int,int);
// //         void printnumber(void){
// //          cout<<"the number is  "<<a<<" + "<<b<<"i"<<endl;
// //         }
// //  };

// // complex :: complex(int x , int y){
// //     a=x;
// //     b=y;
// // }

// // int main()
// // {   // implicit call
// //     complex a(4,6);
// //     a.printnumber();

// //     //explicit call
// //     complex b = complex(5,7);
// //     b.printnumber();
    
// //     return 0;
// // }


// #include<iostream>
// using namespace std;
// class point{
//     int x,y;
//     public:
//           point(int a , int b){
//             x = a;
//             y = b;
//           }

//           void displaypoint(){
//             cout<<"the point is "<<x<<","<<y<<endl;
//           }
// };


// int main()
// {
//     point p(1,1);
//     p.displaypoint();
    
//     point q(2,2);
//     q.displaypoint();   

    
//     return 0;
// }




// Ek rectangle naam ki class banao.

// Requirements:
// 1. Two private variables: length and breadth.
// 2. Ek parameterized constructor banao.
// 3. Ek function area() banao.
// 4. Do objects create karo:
//    - r1(10, 5)
//    - r2(20, 10)
// 5. Dono ka area print karo.



#include<iostream>
using namespace std;
class rectangle{
    int length;
    int breadth;
    public:
           rectangle(int , int );
           {
           void displayarea(void){
            cout<<"AREA:"<<(r*b)<<endl;
           }
           }
};

rectangle:: rectangle(int l,int b ){
    int length=l;
    int breadth=b;

};



int main()
{
    rectangle r(4,6);
    r.displayarea();
    
    return 0;
}