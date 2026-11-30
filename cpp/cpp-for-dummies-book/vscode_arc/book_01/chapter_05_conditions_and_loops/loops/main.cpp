#include <iostream>

using namespace std;

int main () {
    // for loop
    double myNumber = 0.0;

    for (double x = 0.0; x < 1000; x+= 0.1) {
        myNumber += 0.1;
        cout << myNumber << endl;
    }


    // for loop on one line
    myNumber = 0;
    for (int x = 0; x < 200; x++) myNumber++;
    cout << myNumber << endl;


    // combine strings
    string stringA = "Hello";
    string stringB = "1122334455";

    // initialize two variables seperated by a comma in the conditions
    // also seperate the addition to the values by a comma
    // this is hard to read though, i wouldnt recommend writing this
    for (int x = 0, y = 0; x < 5; x++, y += 2) {
        cout << stringA[x] << stringB[y] << endl;
    }
}