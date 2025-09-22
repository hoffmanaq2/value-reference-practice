#include <iostream>

#include "src/hello.hpp"
#include <iostream>

using namespace std;
#include "../src/hello.hpp"

int main() {
    int x = 3;
    cout << "x: " << x << endl;
    cout << "Adding one by value: " << addOne_value(x) << endl;
    cout << "x: " << x << endl;
    cout << "Adding one by refrence: " << addOne_reference(x) << endl;

    return 0;
    }


