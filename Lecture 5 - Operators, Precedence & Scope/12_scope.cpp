#include <iostream>
using namespace std;

int main()
{
    int a = 5;
    cout << a << endl;

    if (true)
    {
        int a = 5;
        int b = 4;
        cout << a << endl;
        cout << b << endl;
    }

    // cout << b << endl;   // show error in output as b was not declared for int main()

    return 0;
}