#include <iostream>
using namespace std;

int main()
{

    int n = 5;

    int i = 1;
    while (i <= n)
    {
        // for 1st triangle
        int j = 1;
        while (j <= n - i + 1)
        {
            cout << j;
            j = j + 1;
        }

        // for printing stars
        int stars = 1;
        while (stars <= (i - 1) * 2)
        {
            cout << "*";
            stars = stars + 1;
        }

        // for 2nd triangle
        int k = n - i + 1;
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