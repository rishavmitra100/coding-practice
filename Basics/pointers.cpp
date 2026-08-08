#include <iostream>
using namespace std;

int main(){
    // a pointer is a container that stores address instead of values.
    int n = 5;
    cout << &n << endl;

    int *ptr = &n; // our pointer is holding the address of n
    cout << ptr << endl;
    cout << *ptr << endl; // deferencing the pointer
    *ptr = 10; // we have dereferenced the pointer and changed the value of the address it is holding.
    cout << *ptr << endl;
    cout << n << endl;
    // pointer and the variable it is pointing to has to be of the same type.
    int *ptr2;
    *ptr2 = 7; // this pointer does not have an address so where should it store the 7?
    /*solution
    int v;
    int *ptr2 = &v;
    *ptr2 = 7;
    */

    return 0;
}