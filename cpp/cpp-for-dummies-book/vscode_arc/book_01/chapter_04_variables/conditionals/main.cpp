#include <iostream>

using namespace std;

int main()
{
    int numberAlpha = 10;
    int numberBravo = 20;
    string result;

    // tenary operator
    result = (numberAlpha == numberBravo) ? "equal" : "not equal";
    cout << result << endl;

    // boolean data type
    bool isFinished = false;
    isFinished = (numberAlpha == numberBravo);

    // returns 1 for true, 0 for false (like on or off for example)
    cout  << isFinished << endl;

    // passing isFinished through boolalpha will print the string as
    // true or false based on whether isFinished is 1 or 0
    cout << boolalpha << isFinished << endl;


    // another bool example
    string isEqual;
    bool boolResult;
    boolResult = (numberAlpha == numberBravo);
    isEqual = boolResult ? "equal" : "not equal";
    cout << isEqual << endl;
}