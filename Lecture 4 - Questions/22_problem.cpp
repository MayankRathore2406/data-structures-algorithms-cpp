#include <iostream>
using namespace std;

int main()
{

    int n = 4;

    int i = 1;
    while (i <= n)
    {
        // for space
        int space = 1;
        while (space < i)
        {
            cout << " ";
            space = space + 1;
        }

        // for printing numbers
        int j = 1;
        while (j <= n - i + 1)
        {
            cout << j + i - 1;
            j = j + 1;
        }

        cout << endl;
        i = i + 1;
    }

    return 0;
}