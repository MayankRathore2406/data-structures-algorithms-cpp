#include <iostream>
using namespace std;

void reverse(int arr[], int n)
{
    int start = 0;
    int end = n - 1; // 0 to n-1
    // int temp;
    while (start <= end)
    {
        /* temp = arr[start];
           arr[start] = arr[end];
           arr[end] = temp; */
        swap(arr[start], arr[end]);
        start++;
        end--;
    }
}

void printArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}
int main()
{
    int arr1[6] = {1, 11, -21, 22, 10, 9};
    int arr2[4] = {33, -23, 12, 18};

    reverse(arr1, 6);
    reverse(arr2, 4);

    printArray(arr1, 6);
    printArray(arr2, 4);
}