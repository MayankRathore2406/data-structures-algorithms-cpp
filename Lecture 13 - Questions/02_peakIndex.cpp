#include <iostream>
using namespace std;

int peakIndex(int arr[], int size)
{

    int start = 0;
    int end = size - 1;
    int mid = start + (end - start) / 2;
    while (start < end)
    {
        if (arr[mid] < arr[mid + 1])
        {
            start = mid + 1;
        }
        else
        { // arr[mid] > arr[mid+1]  or  arr[mid] = peak index wala element
            end = mid;
        }
        mid = start + (end - start) / 2;
    }
    return start;
}
int main()
{
    int abc[6] = {0, 4, 7, 8, 3, 2};

    cout << "Peak element's index is: " << peakIndex(abc, 6) << endl;

    return 0;
}