// #include<iostream>
// using namespace std;

// void display(int var){
//     cout<<"integer number"<<var<<endl;
// }

// void display(float var){
//     cout<<"floated number"<<var<<endl;
// }

// void display(int var1,float var2){
//     cout<<"here is the integer value"<<var1<<endl;
//     cout<<"here is the floated value"<<var2<<endl;
// }

// void calculatearea(pie,r2){
//     return pi * r *r;

// }



// int main()
// {
//     int a=5;
//     float b=8.5;
//     display(a);
//     display(b);
//     display(a,b);
//     return 0;
// }



#include<iostream>
using namespace std;
void calculatearea(float pi=3.14,int r){
    int cl;
    cl = pi * (r*r);
     cout<<"here is the area of circle"<<cl<<endl;
    
}

void calculatearea(int l , int b){
    int lb;
    lb = (l*b);
    cout<<"here is the rectangle of area"<<lb<<endl;
}


int main()
{
    
    return 0;
}