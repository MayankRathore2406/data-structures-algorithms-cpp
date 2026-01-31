#include <iostream>
using namespace std;

int main()
{

    int n = 4;
    int i = 1;

    while (i <= n)
    {
        char ch = 'A' + i - 1;
        int j = 1;
        while (j <= i)
        {
            cout << ch << " ";
            ch = ch + 1;
            j = j + 1;
        }
        i = i + 1;
        cout << endl;
    }

    return 0;
}
