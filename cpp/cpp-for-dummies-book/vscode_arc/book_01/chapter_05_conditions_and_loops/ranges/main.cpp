#include <iostream>

using namespace std;

int main() {

    // create an integer array and a string array in c++
    // first specify data type, then variable_name[], then subjects in {}
    int my_number_array[] = {10, 20, 30, 40, 50};
    string my_string_array[] = {"John", "Kira", "Emily", "Markus"};


    // loop through the integer array using the "range" : syntax
    for (int x : my_number_array) {
        cout << x << endl;
    }

    // loop through the string array using the "range" : syntax
    for (string my_string : my_string_array) {
        cout << my_string << endl;
    }

    
    // think of the range syntax like the "for name in names" syntax in
    // python
}