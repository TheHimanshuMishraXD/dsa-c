// // #include <iostream>
// // using namespace std;

// // class Box {
// // private:
// //     int width = 10;

// // public:
// //     // Friend function declaration
// //     friend void printWidth(Box b);
// // };

// // // Friend function definition (can access private members of Box)
// // void printWidth(Box b) {
// //     cout << "Width of box: " << b.width << endl;
// // }

// // int main() {
// //     Box mybox;
// //     printWidth(mybox);
// //     return 0;
// // }


// // //A school wants to calculate total marks of 2 students , create class student with private data member marks write  a friend function CalculateTotal() that accept 2 student objects and display their combined marks.


// #include <iostream>
// using namespace std;

// class student {
//     private:
//         int marks;

//     public:
//         student(int m) {
//             marks = m;
//         }

//         friend void CalculateTotal(student, student);
// };

// void CalculateTotal(student s1, student s2) {
//     cout << "Total Marks: " << s1.marks + s2.marks << endl;
// }

// int main() {
//     student s1(85);
//     student s2(90);

//     CalculateTotal(s1, s2);

//     return 0;
// }


