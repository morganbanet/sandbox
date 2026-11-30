// import a function prototype via a header file
#include <iostream>
#include "../include/safe_cracker.h"
#include "../include/order_food.h"

using namespace std;

// use a function prototype for a function in another file
void doggos_stuff(int food_amount);

int main() {
    doggos_stuff(4);

    // update the global variable values
    // the variable was initialized in order_food.cpp
    // this means the variables here was initialized with a value of 0
    // example order (check order_food.cpp):
    // 1. initialize global variables in order_food.cpp
    // 2. declare global variables in order_food.h
    // 3. manipulate variables in main.ccp or whatever other .cpp file.
    //    don't even need to write them here if you don't need to update
    //    them.
    burgers_amount = 3;
    sandwhiches_amount = 3;
    pepsimax_amount = 3;

    cout << "\n";

    cout << "The combination for safe 12 is: " << endl;
    cout << safe_cracker(12) << endl;
    cout << "The combination for safe 11 is: " << endl;
    cout << safe_cracker(11) << endl;

    cout << "\n";

    // uses a global variable
    order_burgers();
}




// why use header files?

// header files are files in which you can list out all your function
// headers as function prototypes (references to your functions).

// this means you can have many functions in a separate .cpp file, but
// import them in your main.cpp or other .cpp files with one line of
// code using #include (as seen at the top of this file).

// otherwise, you'd have to write all the function prototypes here
// before int main() which would look messy and take up lots of space,
// and you'd have to repeat that for every single .cpp file in which
// you want to use those same functions. editing the names of the
// headers would then become unmanagable.



// so, think of it like this:

// 1. create a separate .cpp file to contain multiple functions.
//    for example, order_food.cpp

// 2. create a header file which contains all your function prototypes

// 3. import that header file at the top of the .cpp file in which you
//    want to use those functions, for example #include "../include/order_food.h"


// note that your CMakeLists.txt file should be updated to include the
// new inlcudes directory.