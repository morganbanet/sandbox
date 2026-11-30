// include the iostream module (code from another file somewhere)
// iostream gives the ability to write to the console, among other stuff
#include <iostream>

using namespace std;

int main()
{
    string myString = "Hello there!";
    cout << myString << endl;

    // using index to access a certain character in a string
    cout << myString[2] << endl;

    // using index to change the variable
    myString = myString[4];
    cout << myString << endl;

    // concatonate (add to) a string
    myString += "h dear. ";
    cout << myString << endl;

    // combine two strings
    string anotherString = "I did it again!";
    myString = myString + anotherString;
    cout << myString << endl;

    // add to an existing string
    myString = anotherString + " Maybe it is ok though?";
    cout << myString << endl;
}