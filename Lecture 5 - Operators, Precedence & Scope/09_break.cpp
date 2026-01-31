#include <iostream>
using namespace std;

int main()
{
    int n = 5;

    for (int i = 1; i <= n; i++)
    {

        if (i == 4)
        {
            break;   // exit the loop
        }
        cout << i << endl;
    }

    return 0;
}