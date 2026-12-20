#include<iostream>
using namespace std;

class A{
    private:
        int i;
    public:
        A(int x = 0): i(x){ //Using initializer list
        //i = x;
        cout<<"Default/Parameterized constructor: member i : "<<i<<endl;
        }

        A(A &obj){   // A(const A &obj)  // THIS IS MUCH SAFER AS OBJ REFERENCE IS CONSTANT, SO CANNOT BE CHANGED FROM COPY constructor.
        i = obj.i;
        cout<<"Copy constructor: member i : "<<i<<endl;
        }
};


int main(){

    A a; // Default constructor
    A b(99); // Parameterized constructor
    A c = b; // Copy constructor
    A d(b);  // Copy constructor

    cout << "Hello from DEV branch!" << endl;
    cout<<"If I push jenkin starts building\n";
    return 0;
}