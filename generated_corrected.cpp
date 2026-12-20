#include <iostream>
using namespace std;

class A {
private:
    int i;
public:
    A(int x = 0) : i(x) { //Using initializer list
        //i = x;
        cout << "Default/Parameterized constructor: member i : " << i << endl;
    }

    A(const A &obj) {   // copy constructor with const reference
        i = obj.i;
        cout << "Copy constructor: member i : " << i << endl;
    }
};

int main() {
    A a;          // Default constructor
    A b(99);      // Parameterized constructor
    A c = b;      // Copy constructor
    A d(b);       // Copy constructor

    cout << "Hello from DEV branch!" << endl;
    cout << "If I push jenkin starts building\n";

    return 0;
}