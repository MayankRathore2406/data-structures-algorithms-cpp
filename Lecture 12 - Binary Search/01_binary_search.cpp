#include <iostream>
using namespace std;

int binarySearch(int arr[], int size, int key)
{
    int start = 0;
    int end = size - 1;

    int mid = start + (end - start) / 2;

    while (start <= end)
    {
        if (arr[mid] == key)
        {
            return mid;
        }
        else if (key > arr[mid])
        {
            start = mid + 1;
        }
        else
        { // key < arr[mid]
            end = mid - 1;
        }

        mid = start + (end - start) / 2;
    }
    return -1;
}

int main()
{
    int even[6] = {2, 4, 7, 9, 10, 15};
    int odd[7] = {3, 5, 11, 15, 17};

    int evenIndex = binarySearch(even, 6, 10); // key element = 10
    cout << "Index of 10 in even arr is: " << evenIndex << endl;

    int oddIndex = binarySearch(odd, 7, 5); // key element = 5
    cout << "Index of 5 in odd arr is: " << oddIndex << endl;
    return 0;
}