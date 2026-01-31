#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    // cout << "value of n is: " << n;

    if (n > 0)
    {
        cout << "n is positive" << endl;
    }
    else if (n == 0)
    {
        cout << "n is zero" << endl;
    }
    else
    {
        cout << "n is negative" << endl;
    }

    return 0;
    
}
