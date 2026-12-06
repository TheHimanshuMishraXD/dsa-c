// A friend function is a function that is not a member of a class
//  but is allowed to access the private and protected members of that class.

// #include<iostream>
// using namespace std;
// class complex{
//     int a,b;
//     public:
//            void setnumber(int n1 , int n2){
//             a = n1;
//             b = n2;
//            }

//            //below lines means that sumcomplex function is allowed to access  and allowed to do anything with my  private oarts of the code
//            friend complex sumcomplex(complex o1 , complex o2);
//            void printnumber(){
//             cout<<"your number is "<<a<< " + "<<b<<"i"<<endl;
//            }
// };


// complex sumcomplex(complex o1 , complex o2){
//     complex o3;
//     o3.setnumber(o1.a + o2.a , o1.b + o2.b);
//     return o3;
// }
// int main()
// { 
//     complex c1, c2,sum ;
//     c1.setnumber(1,5);
//     c2.setnumber(5,6);
//     c1.printnumber();
//     c2.printnumber();

//     sum = sumcomplex(c1,c2);
//     sum.printnumber(); 
    
//     return 0;
// }


//properties of friend function
// 1. not in the scope of class
//2.since it is not in the scope of the class , it cannot be called from  the object of that class  c1.sumcomplex() is invalid
//3. can be invoked without the help of any object
//4. usually contains the objects as arguments
//5. can be declared inside public or private section of the class
//6. it cannot access the members directly by their names and need object_name.member to access any member.







// Task 1: Add Two Distance Objects

// Create a class Distance with two private data members:
// - feet
// - inches
// Requirements:
// 1. Create a setDistance() member function.
// 2. Create a display() member function.
// 3. Declare a friend function addDistance().
// 4. Friend function should accept two Distance objects.
// 5. Add their feet and inches separately.
// 6. Return the result as a new object

#include<iostream>
using namespace std;
class distancee{
    int feet;
    int inches;
    public:
           void setdiistance(int f, int i){
            feet  = f;
            inches = i;
           }
           friend distancee adddistance(distancee o2 , distancee o3);
           void display(){
            cout<<"your distance is"<<feet<<"feet"<<inches<<"inches"<<endl;
           }
};


distancee adddistance(distancee o2, distancee o3){
    distancee o4;
    o4.setdiistance(o2.feet + o3.feet , o2.inches + o3.inches);
    return o4;

}





int main()
{
    distancee d1,d2,sum;
    d1.setdiistance(5,6);
    d2.setdiistance(9,8);
    d1.display();
    d2.display();
    sum = adddistance(d1,d2);
    sum.display();          
    
    return 0;
}
