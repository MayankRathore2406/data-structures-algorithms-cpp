#include <iostream>
using namespace std;

int main()
{

    int n = 5;

    // for (int i = 1; i <= n; i++)
    // {
    //     if (i == 4)
    //     {
    //         continue;    // skips the particular iteration
    //     }
    //     cout << i << endl;
    // }

    for (int i = 1; i <= n; i++)
    {
        cout << "Hey" << endl;
        cout << "Hi" << endl;
        continue;
        cout << "I want reply" << endl;
    }

    return 0;
}