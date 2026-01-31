/* You are given two arrays 'A' and 'B' of size 'N' and 'M' respectively. Both these arrays are sorted in non-decreasing order.
You have to find the intersection of these two arrays.
Intersection of two arrays is an array that consists of all the common elements occurring in both arrays.
Note :
1. The length of each array is greater than zero.
2. Both the arrays are sorted in non-decreasing order.
3. The output should be in the order of elements that occur in the original arrays.
4. If there is no intersection present then return an empty array. */

#include <iostream>
using namespace std;

int main()
{

    int a[] = {1, 2, 4, 5, 7, 9, 9};
    int n = 7;

    int b[5] = {8, 9, 11, 12, 13};
    int m = 5;

    for (int i = 0; i < n; i++)
    {
        int element = a[i];

        for (int j = 0; j < m; j++)
        {
            if (element == b[j])
            {
                cout << element << " ";
                b[j] = INT32_MIN;
                break;
            }
        }
    }

    return 0;
}