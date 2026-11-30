#include <iostream>

using namespace std;

// you can put your functions at the bottom of this code file, but a
// reference must be made at the top.
// these are called function prototypes. they include only the function
// header followed by a semicolon
// as you can see, a function prototype is essentially another function
// call that just passes the arguments along to the actual function at
// the bottom.
int add_one(int number);

int main() {
    int my_number = 5;
    int result = add_one(my_number);

    cout << result << endl;
}

int add_one(int number) {
    return number + 1;
}