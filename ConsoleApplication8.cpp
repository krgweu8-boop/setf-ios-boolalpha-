#include <iostream>

using namespace std;

int main()
{
    int a = 1, b = 2;
    bool result;

    cout.setf(ios::boolalpha); // important!!

    result = a > b;
    cout << "a > b = " << result << endl;

    result = a >= b;
    cout << "a >= b = " << result << endl;
}

