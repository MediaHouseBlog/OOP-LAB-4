#include <iostream>
using namespace std;

class Box {
public:
    int height;

    // Parameterized Constructor
    Box(int h) {
        height = h;
        cout << "Parameterized Constructor Called" << endl;
    }

    // Copy Constructor
    Box(const Box* b) {
        height = b->height;
        cout << "Copy Constructor Called" << endl;
    }

    // Member function to display height
    void display() {
        cout << "Height: " << height << endl;
    }
};

int main() {
    // Create object using parameterized constructor
    Box b1(10);
    b1.display();

    cout << endl;

    // Create object using copy constructor
    Box b2 = b1;
    b2.display();

    return 0;
}
