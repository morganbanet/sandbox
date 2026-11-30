#include <iostream>

using namespace std;

// these variables were initalized outside of any functions.
// this makes them global variables, and are accessible throughout the
// entire lifetime of the program.
// if they were written in the functions, they would be limited to the
// scope of the function.
// gobal variables must be declared when using header files, inside the
// associated header files.
int burgers_amount = 0;
int sandwhiches_amount =0;
int pepsimax_amount = 0;

void order_burgers() {
    cout << "How many burgers today?" << endl;
    cout << burgers_amount << endl;
}

void order_sandwiches() {
    cout << "How many sandwhiches today?" << endl;
    cout << sandwhiches_amount << endl;
}

void order_pepsimax() {
    cout << "How many Pepsi Max today?" << endl;
    cout << pepsimax_amount << endl;
}

