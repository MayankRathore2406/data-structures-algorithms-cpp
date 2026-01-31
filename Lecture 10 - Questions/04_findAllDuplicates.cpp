/* You are given an integer array ARR of size N.Your task is to find and print all the elements
   that appear more than once in the array  */

#include <iostream>
using namespace std;

void findAllDuplicates(int arr[], int size)
{

    int freq[100] = {0};
    for (int i = 0; i < size; i++)
    {
        freq[arr[i]]++;
    }

    for (int i = 0; i < 100; i++)
    {
        if (freq[i] > 1)
        {
            cout << i << " ";
        }
    }
}
int main()
{

    int arr[10] = {1, 2, 3, 4, 4, 5, 5, 7, 8, 10};
    findAllDuplicates(arr, 10);
    return 0;
}