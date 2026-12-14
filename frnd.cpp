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




#include <iostream>
using namespace std;

class BankAccount {
    private:
        int balance;

    public:
        BankAccount(int b) {
            balance = b;
        }

        friend void compareBalance(BankAccount, BankAccount);
};

void compareBalance(BankAccount a1, BankAccount a2) {

    if (a1.balance > a2.balance) {
        cout << "Account 1 has higher balance";
    }
    else if (a2.balance > a1.balance) {
        cout << "Account 2 has higher balance";
    }
    else {
        cout << "Both accounts have equal balance";
    }
}

int main() {

    BankAccount acc1(50000);
    BankAccount acc2(30000);

    compareBalance(acc1, acc2);

    return 0;
}


//2) Distance Addition
// A navigation system stores distance in metres. Create a class Distance with a private data member meters. Write a friend function addDistance() that accepts two Distance objects and displays their total distance.



#include <iostream>
using namespace std;

class Distance {
    private:
        int meters;

    public:
        Distance(int m) {
            meters = m;
        }

        friend void addDistance(Distance, Distance);
};

void addDistance(Distance d1, Distance d2) {

    int total = d1.meters + d2.meters;

    cout << "Total Distance: " << total << " meters" << endl;
}

int main() {

    Distance d1(500);
    Distance d2(700);

    addDistance(d1, d2);

    return 0;
}



//3) Employee Salary Calculation
// A company maintains employee salary details. Create a class Employee with private data members basicSalary and bonus. Implement a friend function calculateTotalSalary() to access these members and display the total salary.







// PRACTICAL NO - 8
// CREATE TWO CLASSESS FRUITE AND BASKET ATTRIBUTE OF CLASS FRUITE AT
// 1. CH(char)
// 2.NUM(INTEGER)

// METHODS OF THE CLASS BASKET ARE GETDATA AND DISPLAYDATA WRITE A CPP PROGRAM CLASS BASKET DECLARES FRUITE AS A FRIEND CLASS AND DISPLAY AND MEMBER OF FRUITE CLASS 


#include <iostream>
using namespace std;

class Fruite {
    private:
        char ch;
        int num;

    friend class Basket;
};

class Basket {
    public:
        void getData(Fruite &f) {
            cout << "Enter character: ";
            cin >> f.ch;

            cout << "Enter number: ";
            cin >> f.num;
        }

        void displayData(Fruite f) {
            cout << "Character: " << f.ch << endl;
            cout << "Number: " << f.num << endl;
        }
};

int main() {

    Fruite f;
    Basket b;

    b.getData(f);
    b.displayData(f);

    return 0;
}





#include <iostream>
using namespace std;

class Fruite {
    private:
        char ch;
        int num;

    friend class Basket;
};

class Basket {
    private:
        Fruite f;

    public:
        void getData() {
            cout << "Enter character: ";
            cin >> f.ch;

            cout << "Enter number: ";
            cin >> f.num;
        }

        void displayData() {
            cout << "Character: " << f.ch << endl;
            cout << "Number: " << f.num << endl;
        }
};

int main() {

    Basket b;

    b.getData();
    b.displayData();

    return 0;
}
