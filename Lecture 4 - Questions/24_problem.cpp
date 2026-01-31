#include <iostream>
using namespace std;

int main()
{

    int n = 4;

    int i = 1;
    while (i <= n)
    {
        // for space
        int space = n - i;
        while (space)
        {
            cout << " ";
            space = space - 1;
        }

        // for 1st triangle
        int j = 1;
        while (j <= i)
        {
            cout << j;
            j = j + 1;
        }

        // for 2nd triangle
        int k = i - 1;
        while (k)
        {
            cout << k;
            k = k - 1;
        }

        cout << endl;
        i = i + 1;
    }

    return 0;
}