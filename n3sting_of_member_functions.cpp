// // #include <iostream>
// // using namespace std;
// // // nesting of member functions

// // class binary
// // {
// //     string s;

// // public:
// //     void read(void);
// //     void chk_bin(void);
// //     void ones(void);
// //     void display(void);
// // };

// // void binary::read(void)
// // {
// //     cout << "enter a binary number:" << endl;
// //     cin >> s;
// // }

// // void binary::ones(void)

// // {
// //     chk_bin();
// //     for (int i = 0; i < s.length(); i++)
// //     {
// //         if (s.at(i) == '0')
// //         {
// //             s.at(i) = '1';
// //         }
// //         else
// //         {
// //             s.at(i) = '0';
// //         }
// //     }
// // };

// // void binary::display(void)
// // {
// //     cout << "displaying your binary num" << endl;
// //     for (size_t i = 0; i < s.length(); i++)
// //     {
// //         cout << s.at(i) << endl;
// //     }
// // }

// // void binary::chk_bin(void)
// // {
// //     for (int i = 0; i < s.length(); i++)
// //     {
// //         if (s.at(i) != '0' && s.at(i) != '1')
// //         {
// //             cout << "incorrect numbers" << endl;
// //             exit(0);
// //         }
// //     }
// // }

// // int main()
// // {
// //     binary b;
// //     b.read();
// //     //b.chk_bin();
// //     b.display();
// //     b.ones();
// //     b.display();

// //     return 0;
// // }

// ask: Binary Number Operations System
// Difficulty: Medium
// Ek binary class create karni hai.

// Requirements:
// 1. read() – Binary number input lena.
// 2. chk_bin() – Validate karna.
// 3. display() – Binary number display karna.
// 4. ones() – 1's complement calculate karna.
// 5. twos() – 2's complement calculate karna.
// 6. count_ones() – Total set bits count karna.
// 7. count_zeros() – Total zero bits count karna.

#include <iostream>
#include <cstdlib>
using namespace std;
class binary
{
    string s;

public:
    void read(void);
    void chk_bin(void);
    void display(void);
    void ones(void);
    void twos(void);
    void count_ones(void);
    void count_zeros(void);
};

void binary::read(void)
{
    cout << "enter the number what you want:" << endl;
    cin >> s;
}

void binary::chk_bin(void)
{
    for (int i = 0; i < s.length(); i++)
    {
        if (s.at(i) != '0' && s.at(i) != '1')
        {
            cout << "number is not a binary number" << endl;
            exit(0);
        }
    }
};

void binary::display(void)
{
    cout << "here i am showing the binary number" << endl;
    for (size_t i = 0; i < s.length(); i++)
    {
        cout << s.at(i) << endl;
    }
}

void binary::ones(void)
{
    for (size_t i = 0; i < s.length(); i++)
    {
        if (s.at(i) == '0')
        {
            s.at(i) = '1';
        }
        else
        {
            s.at(i) = '0';
        }
    }
}
void binary::twos(void)
{
    for (int i = s.length() - 1; i >= 0; i--)
    {
        if (s.at(i) == '1')
        {
            s.at(i) = '0';
        }
        else
        {
            s.at(i) = '1';
            break;
        }
    }
}

void binary::count_ones(void)
{
    int count = 0;
    for (size_t i = 0; i < s.length(); i++)
    {
        if (s.at(i) == '1')
        {
            count++;
        }
    }

    cout << "total numbers of count" << count << endl;
}

void binary::count_zeros(void)
{
    int count = 0;
    for (size_t i = 0; i < s.length(); i++)
    {
        if (s.at(i) == '0')
        {
            count++;
        }
    }
    cout << "here is the count of 0's" << count << endl;
}

int main()
{
    binary b;
    b.read();
    b.chk_bin();
    b.display();
    b.ones();
    b.twos();
    b.count_ones();
    b.count_zeros();

    return 0;
}
