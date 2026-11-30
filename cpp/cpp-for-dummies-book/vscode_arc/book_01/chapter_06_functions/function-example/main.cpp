#include <iostream>
#include <math.h> // allows us to use the fabs() function

using namespace std;

int main() {
    // fabs() function takes a number and returns the absolute
    // absolute just means the positive version of a number
    // pronounced f-abs (eff-absolute), or floating-point absolute
    cout << fabs(-10.5) << endl;
    cout << fabs(10.5) << endl;


    // need to know the data type returned from a function to store it
    // fabs returns a value of type double
    double my_number = fabs(-23.87);
    cout << my_number << endl;

    
    // could use auto if you don't know the data type being returned
    // but being explicit in your code is always preferrable
    auto my_number_2 = fabs(-23.87);
    cout << my_number_2 << endl;


    // can pass in arguments into the parameters of a function
    double start_number = -192.784;
    double finish_number = fabs(start_number);
    cout << finish_number << endl;


    // throw a - sign in front of fabs for the negative of an absolute
    double my_number_3 = -fabs(44.28);
    cout << my_number_3 << endl;


    // passing multiple arguments into the parameters
    // pow does number * number * number (third power of 10)
    double my_number_4 = 10.0;
    double my_exponent = 3.0;
    cout << pow(my_number_4, my_exponent) << endl;
}