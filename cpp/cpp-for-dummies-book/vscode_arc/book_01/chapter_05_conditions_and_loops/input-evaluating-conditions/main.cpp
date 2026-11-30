#include <iostream>

using namespace std;

int main()
{
    int userNumber;
    
    cout << "Type a number: ";
    cin >> userNumber;

    if (userNumber > 10)
    {
        cout << "Your number is more than 10!" << endl;
    }
    else if (userNumber == 10)
    {
        cout << "Your number is equal to 10!" << endl;
    }
    else
    {
        cout << "You number is more than 10!" << endl;
    }
}