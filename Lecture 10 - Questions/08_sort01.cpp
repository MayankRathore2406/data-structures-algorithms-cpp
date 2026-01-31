/* You are given an array ARR of size N containing only 0 and 1.
   Your task is to sort the array such that all 0s come before all 1s. */

#include <iostream>
using namespace std;

void printArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void sorting(int arr[], int size)
{

    int left = 0;
    int right = size - 1;
    while (left < right)
    {
        while (arr[left] == 0 && left < right)
        {
            left++;
        }
        while (arr[right] == 1 && left < right)
        {
            right--;
        }
        if (left < right)
        {
            swap(arr[left], arr[right]);
        }
    }
}

int main()
{

    int a[6] = {0, 1, 1, 0, 1, 0};
    int b[8] = {1, 1, 1, 0, 1, 1, 0, 0};

    sorting(a, 6);
    printArray(a, 6);

    sorting(b, 8);
    printArray(b, 8);

    return 0;
}