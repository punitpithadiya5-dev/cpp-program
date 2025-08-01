#include <iostream.h> // Turbo C++ specific header
#include <conio.h> // For clrscr() and getch()

class A {
    int a;

public:
    void get() {
        cout << "\nEnter a number: ";
        cin >> a;
    }

    void put() {
        cout << "\na = " << a; // Output the value of a
    }

    // The add function takes one object of class A
    A add(A a2) {
        A a3;
        a3.a = this->a + a2.a; // Use 'this' to refer to the current object's member
        return a3; // Return the new object
    }
};

void main() { // Use void main() in Turbo C++
    A a1, a2, a3;
    clrscr(); // Clear the screen
    a1.get();
    a2.get();
    a3 = a1.add(a2); // Call add with a2

    a1.put();
    a2.put();
    a3.put();

    getch(); // Wait for a key press
}
