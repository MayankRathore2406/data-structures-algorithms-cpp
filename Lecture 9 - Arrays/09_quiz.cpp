/* Print sum of all elements in an array */

#include <iostream>
using namespace std;

int main()
{

    int arr[5] = {1, 2, 10, 1, 1};
    int sum = 0;

    for (int i = 0; i < 5; i++)
    {
        sum = sum + arr[i];
    }
    cout << sum << endl;
    return 0;
}