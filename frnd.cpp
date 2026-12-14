#include <iostream>
using namespace std;

class Box {
private:
    int width = 10;

public:
    // Friend function declaration
    friend void printWidth(Box b);
};

// Friend function definition (can access private members of Box)
void printWidth(Box b) {
    cout << "Width of box: " << b.width << endl;
}

int main() {
    Box mybox;
    printWidth(mybox);
    return 0;
}