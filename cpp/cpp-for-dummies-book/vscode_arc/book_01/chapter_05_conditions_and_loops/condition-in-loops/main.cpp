#include <iostream>

using namespace std;

int main() {
    string greeting = "Hello";
    int values[] = {1, 2, 3, 4, 5, 0};

    // placing a variable (char c) within the parameters
    // the loop stops when the loop gets to the end of the string
    for (int x = 0; char c = greeting[x]; x++) {
        cout << c << endl;
    }

    cout << "\n";

    // the above is basically an alternative to this
    for (int x = 0; x < greeting.length(); x++){
        cout << greeting[x] << endl;
    }

    cout << "\n";

    // the auto type can be used instead of specifying a specific type
    // this auto detects the relevant type (presumably from the variable declaration?)
    // for integers, the loop only stops when it reaches a 0
    for (int x = 0; auto k = values[x]; x++) {
        cout << k << endl;
    }

}