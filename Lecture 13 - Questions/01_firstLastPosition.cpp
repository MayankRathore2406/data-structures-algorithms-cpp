/*Find First and Last occurance of an element (key) in sorted array. If the element is not present then the
first and last occurance will be -1. Array may contain duplicate elements. */

#include <iostream>
using namespace std;

// Most left part to search firstOcc
int firstOcc(int arr[], int size, int key)
{
    int start = 0;
    int end = size - 1;
    int mid = start + (end - start) / 2;
    int ans = -1;

    while (start <= end)
    {
        if (arr[mid] == key)
        {
            ans = mid;
            end = mid - 1; // so that we can search left part to find most first occurance of key
        }
        else if (key > arr[mid])
        {
            start = mid + 1; // right mai jana hai
        }
        else if (key < arr[mid])
        {
            end = mid - 1; // left mai jana hai
        }
        mid = start + (end - start) / 2;
    }

    return ans;
}

// Most righ part to search lastOcc
int lastOcc(int arr[], int size, int key)
{
    int start = 0;
    int end = size - 1;
    int mid = start + (end - start) / 2;
    int ans = -1;

    while (start <= end)
    {
        if (arr[mid] == key)
        {
            ans = mid;
            start = mid + 1; // so that we can search right part to find most last occurance of key
        }
        else if (key > arr[mid])
        {
            start = mid + 1; // right mai jana hai
        }
        else if (key < arr[mid])
        {
            end = mid - 1; // left mai jana hai
        }
        mid = start + (end - start) / 2;
    }

    return ans;
}

int main()
{

    int abc[10] = {0, 0, 1, 2, 3, 3, 3, 4, 5, 6};

    cout << "First occ of 3 is at index: " << firstOcc(abc, 10, 3) << endl;
    cout << "Last occ of 3 is at index: " << lastOcc(abc, 10, 3) << endl;

    return 0;
}