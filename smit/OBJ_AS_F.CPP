#include<iostream.h>
#include<conio.h>

class A {
    int a, b;

public:
    void get() {
        cout << "Enter two numbers: ";
        cin >> a >> b;
    }

    void put() {
        cout << "\n a = " << a << "\n b = " << b;
    }

    void swap1(A a1) { // Pass by value
        int c = a1.a;
        a1.a = a1.b;
        a1.b = c;
        cout << "\n Inside swap1 (pass by value):";
        a1.put();  // Shows swapped values but has no effect outside
    }

    void swap2(A &a1) { // Pass by reference
        int c = a1.a;
        a1.a = a1.b;
        a1.b = c;
    }

    void swap3(A *a1) { // Pass by pointer
        int c = a1->a;
        a1->a = a1->b;
        a1->b = c;
    }

    void swap4(const A &a1) { // Constant reference
        cout << "\n Inside swap4 (const ref): a = " << a1.a << "\t b = " << a1.b;
    }

    void swap5(const A *a1) { // Constant pointer
        cout << "\n Inside swap5 (const pointer): a = " << a1->a << "\t b = " << a1->b;
    }
};

void main() {
    clrscr();

    A a1;

    a1.get();
    a1.put();

    a1.swap1(a1);
    cout << "\n After swap1:";
    a1.put();

    a1.swap2(a1);
    cout << "\n After swap2:";
    a1.put();

    a1.swap3(&a1);
    cout << "\n After swap3:";
    a1.put();

    a1.swap4(a1);
    cout << "\n After swap4:";
    a1.put();

    a1.swap5(&a1);
    cout << "\n After swap5:";
    a1.put();

    getch();
}
