#include <iostream>
using namespace std;

int main()
{
    int a;

    cout << "Enter the value of a" << endl;
    cin >> a;

    if (a > 0)
    {
        cout << "value is positive" << endl;
    }

    else if (a < 0)
    {
        cout << "value is negative" << endl;
    }

    else
    {
        cout << "value is zero" << endl;
    }

    return 0;
    
}  