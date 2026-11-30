#include <iostream>

using namespace std;


// two functions can share the same name, and c++ will know what to use
// based on the data types or arugments that are given to it.
// this is known as "function overloading"
void combine(string first_name, string last_name);
void combine(int first_number, int last_number);



int main() {
    combine("John", "Doe");
    combine(15, 20);
}



void combine(string first_name, string last_name) {
    cout << first_name << " " << last_name << endl;
}

void combine (int first_number, int last_number) {
    int sum = first_number + last_number;
    cout << first_number << " " << last_number << endl;
}