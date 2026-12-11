// #no return value and no parameter
// #include<stdio.h>
// using names


// #no rtn value and with parameters

// void function(param1,param2,param3)



// #include<stdi



// #include <stdio.h>

// int main() {
//     int a, b, sum;

//     scanf("%d", &a);
//     scanf("%d", &b);

//     sum = a + b;

//     printf("%d", sum);

//     return 0;
// }




// #include <stdio.h>

// void sum(int a, int b) {
//     int result = a + b;
//     printf("Sum = %d", result);
// }

// int main() {
//     int x, y;

//     scanf("%d %d", &x, &y);

//     sum(x, y);

//     return 0;
// }



// task -1 wap yto print yiur basic information name age address (1 parameter)

// task 2 : - wap to make the function to find the area of circle area of rectangle area of squarwe area of square(no rtn)

//wap a progream ot make the function to check the function is odd or even


#include<stdio.h>
#include<string.h>
void information(){
     char name[] = "Himanshu";
    int age = 19;
    
    printf("the student name is %s: \n",name);
    printf("the student age is %d:\n",age);
};


int main(){
    information();

    return 0;
}



#include<stdio.h>
void areaofcircle(float radius){
    float area = 3.14 * radius * radius;
    print("here is the area of circle %.2f",area);
}

void rectangle(float length, float breadth) {
    float area = length * breadth;
    printf("Area of Rectangle = %.2f\n", area);
}

void square(float side) {
    float area = side * side;
    printf("Area of Square = %.2f\n", area);
}


int main() {

    circle(5);
    rectangle(10, 5);
    square(4);

    return 0;
}



#include <stdio.h>

void check(int num) {

    if (num % 2 == 0) {
        printf("%d is Even\n", num);
    }
    else {
        printf("%d is Odd\n", num);
    }
}

int main() {

    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    check(number);

    return 0;
}



