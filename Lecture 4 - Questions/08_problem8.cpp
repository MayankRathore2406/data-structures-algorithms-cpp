#include <iostream>
using namespace std;

int main()
{

    int n = 4;
    char ch = 'A';

    int i = 1;
    while (i <= n)
    {
        int j = 1;
        while (j <= n)
        {
            cout << ch << " ";
            j = j + 1;
        }
        i = i + 1;
        ch = ch + 1;
        cout << endl;
    }

    return 0;
}