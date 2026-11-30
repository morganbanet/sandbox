#include <iostream>

using namespace std;

// functions that use a dot are basically methods

int main() {
    string words = "Something interesting and bizzare";
    cout << words << endl;

    
    // insert a string into a string (index, string)
    words.insert(10, "seriously ");
    cout << words << endl;


    // removing parts of a string (index, amount to remove)
    words.erase(10, 10);
    cout << words << endl;


    // replace part of a string (index, amount to replace, string)
    words.replace(4, 5, "body");
    cout << words << endl;
}