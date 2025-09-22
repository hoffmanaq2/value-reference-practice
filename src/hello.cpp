#include "../src/hello.hpp"

int addOne_value(int x) {
    return ++x;
}

void addOne_reference(int &x) {
    ++x;
}
