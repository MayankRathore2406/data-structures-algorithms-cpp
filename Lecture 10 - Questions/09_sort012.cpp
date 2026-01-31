/* You are given an array consisting only of 0, 1, and 2.
Your task is to sort the array in ascending order (i.e., all 0s first, followed by all 1s, and then all 2s).
Conditions:
The array contains only 0, 1, and 2
Do not use any built-in sorting function  */

#include <iostream>
using namespace std;

void printArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
}

void sort012(int arr[], int size)
{
    int low = 0;
    int mid = 0;
    int high = size - 1;

    while (mid <= high)
    {
        if (arr[mid] == 0)
        {
            swap(arr[low], arr[mid]);
            low++;
            mid++;
        }
        else if (arr[mid] == 1)
        {
            mid++;
        }
        else      // arr[mid] == 2
        {
            swap(arr[mid], arr[high]);
            high--;
        }
    }
}

int main()
{

    int a[6] = {1, 2, 2, 2, 1, 0};
    sort012(a, 6);
    printArray(a, 6);

    return 0;
}