/* Write a function to find the unique element in an array where every element appears twice except one. */

#include <iostream>
using namespace std;

int findUnique(int arr[], int size)
{
    int ans = 0;
    for (int i = 0; i < size; i++)
    {
        ans = ans ^ arr[i];
    }
    return ans;
}

int main()
{

    int arr1[5] = {2, 3, 7, 3, 2};
    int arr2[7] = {11, 12, 15, 19, 12, 15, 11};

    cout << "The unique element for arr1 is: " << findUnique(arr1, 5) << endl;
    cout << "The unique element for arr2 is: " << findUnique(arr2, 7) << endl;

    return 0;
}