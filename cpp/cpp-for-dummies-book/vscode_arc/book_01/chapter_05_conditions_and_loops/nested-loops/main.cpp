#include <iostream>

using namespace std;

int main() {
    // nesting loops
    for (int x = 0; x < 10 ; x++) {
        cout << "Products of " << x << endl;

        for (int y = 0; y < 10; y++) {
            cout << x * y << endl;
        }

        cout << endl;
    }
}