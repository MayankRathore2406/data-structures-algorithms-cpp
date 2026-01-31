/* How can I store the value -24 in each element of an array of size 10000 in C++ */

#include <iostream>
using namespace std;

int main()
{

    int arr[1000];

    for (int i = 0; i < 1000; i++)
    {
        arr[i] = -24;
    }

    cout << arr[0] << " " << arr[100] << " " << arr[999] << endl;

    return 0;
}
