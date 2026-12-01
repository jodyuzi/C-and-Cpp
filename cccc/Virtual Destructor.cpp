#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
#include <iostream>
using namespace std;

// # Virtual Destructor | late binding

class A {
public:
    virtual ~A() {
        cout << "Destructor A" << endl;
    }
};

class B : public A {
public:
    ~B() {
        cout << "Destructor B" << endl;
    }
};

int main() {
    A* p = new B;
    delete p;

    return 0;
}
