#include <iostream>

using namespace std;

int add_one(int number) {
    return number + 1;
}

int main() {
    int my_number = 5;
    int result;

    result = add_one(my_number);
    cout << result << endl;
}