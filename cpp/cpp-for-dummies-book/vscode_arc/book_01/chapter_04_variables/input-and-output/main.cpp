#include <iostream>

using namespace std;

int main()
{
    // cout = console output
    // cin = console input
    
    // << = flow of data outwards
    // >> = flow of data inwards

    // note that cin does not recognize words after spaces. only use one
    // word for the input in the console

    string username;

    // omit endl on cin as to place the cursor on the same line as the question
    cout << "Type your name: ";
    cin >> username;
    cout << "Your username is " << username << endl;


    // can also input integers into the console
    int myInt;
    cout << "Type your favorite number: ";
    cin >> myInt;
    cout << "Your favorite number is " << myInt << endl;
}