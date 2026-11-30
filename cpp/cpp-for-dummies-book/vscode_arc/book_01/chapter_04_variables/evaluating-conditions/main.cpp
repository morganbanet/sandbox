#include <iostream>

using namespace std;

int main()
{
    int x = 21;
    bool result;

    // || = or operator
    result = (x < 10 || x > 100);
    cout << result << endl;

    // && = and operaotr
    result = (x > 5 && x < 100);
    cout << result << endl;

    // conditional with evaluations
    if (x > 5 && x < 20)
    {
        cout << "x is more than 5" << endl;
    }
    else if (x < 5) {
        cout << "x is less than 5" << endl;
    }
    else
    {
        cout << "x is more than 20" << endl;
    }
}