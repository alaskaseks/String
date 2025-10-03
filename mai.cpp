#include "myString.h"
#include <iostream>
using namespace std;

int main() {

    myString a;
    a.set("Hello");
    cout << "a: "; a.print();

    myString b = a;
    cout << "b (a): "; b.print();

    myString c;
    c = b;
    cout << "c (b): "; c.print();

    return 0;
}
