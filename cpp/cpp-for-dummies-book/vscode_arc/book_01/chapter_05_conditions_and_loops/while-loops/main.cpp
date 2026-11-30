#include <iostream>

using namespace std;

int main() {
    int my_value = 0;
    bool is_finished = false;

    // while loop
    while (my_value <= 5) {
        cout << my_value << endl;
        my_value++;
    }

    cout << "All finished!" << endl;

    // using a bool for a while loop
    while (!is_finished) {
        cout << my_value << endl;

        if (my_value >= 10) is_finished = true;
        
        my_value++;
    }

    cout << "All finished!" << endl;

    // a do while loop. these always execute at least once in a program.
    // the condition is specified at the end of this piece of code, so
    // it will always run at least once
    do {
        cout << my_value << endl;
        my_value++;
    } while (my_value <= 10);

    cout << "All finished!" << endl;
}