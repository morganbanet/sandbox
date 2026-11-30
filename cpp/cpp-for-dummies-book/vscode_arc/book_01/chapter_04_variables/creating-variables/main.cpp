#include <iostream>

using namespace std;

int main()
{
    // variables can be snake_case or camelCase
    // note that python commonly uses snake_case, and is common here too
    int snake_case;
    int camelCase;

    // can declare a variable of type int like this
    int mynumber = 10;

    int start = 10;
    int finish = 20;

    // can declare three seperate variables in a row like this
    // you dont need to put anything in them to begin with
    int emily, kira, sarah;

    // but you could add them in now like so
    emily = 16;
    kira = 17;
    sarah = 18;

    // and print them
    cout << emily << endl;
    cout << kira << endl;
    cout << sarah << endl;

    // print and manipulate the mynumber variable
    cout << mynumber << endl;
    mynumber -= 2;
    cout << mynumber << endl;

    // copy the value from finish into start
    start = finish;
    cout << start << endl;

    // shortcut with other variables
    mynumber += start;
    cout << mynumber << endl;

    // easy increment or decrement
    mynumber++;
    cout << mynumber << endl;

    // f string
    cout << "This is my number: " << mynumber << endl;

    // character variables
    char my_character = 'a';
    cout << my_character << endl;

    char null_character = '\0';
    cout << null_character << endl;
}