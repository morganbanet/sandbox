#include <iostream>

using namespace std;

// functions should be written outside of main
// must be written at the top, otherwise use a function declaration
// the int in the parameters is also the return value type
int add_one(int number) {
    return number + 1;
}


// a function with no parameters
string current_username() {
    return "Kira Parks";
}


// taking multiple parameters in a function
string combine_names(string first_name, string last_name) {
    return first_name + " " + last_name;
}


// a function that returns nothing. the data type of the function must
// be void for this
void set_username(string username) {
    cout << "Updated username to: " << username << endl;
}




int main() {
    int my_number = 20;
    int result = add_one(my_number);
    cout << result << endl;


    cout << current_username() << endl;

    
    string first_name = "Kira";
    string last_name = "Parks";
    string full_name = combine_names(first_name, last_name);
    cout << full_name << endl;


    set_username("JohnDoe42");
}