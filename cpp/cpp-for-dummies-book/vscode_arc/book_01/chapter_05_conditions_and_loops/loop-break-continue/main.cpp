#include <iostream>

using namespace std;

int main() {
    // use break to break out of a loop
    for (int x = 0; x < 10; x++) {
        cout << x << " ";

        if (x == 5) break;

        cout << x * 2 << endl;
    }

    cout << "\n" << endl;

    // use continue to skip over an iteration
    for (int x = 0; x < 10; x++) {
        cout << x << " ";

        if (x == 5) {
            cout << "skip!" << endl;
            continue;
        }

        cout << x * 2 << endl;
    }

    cout << "All finished!" << endl;
}