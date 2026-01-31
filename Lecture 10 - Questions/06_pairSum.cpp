/* You are given an integer array ARR of size N and an integer S.
   Your task is to find and print all pairs of elements whose sum is equal to S.

Conditions:
In each pair, the smaller element should be printed first.
The order of printing pairs depends on the traversal of the array.
If no such pair exists, nothing should be printed.*/

#include <iostream>
using namespace std;

int main()
{

    int arr[] = {3, 2, 1, 5, 4};
    int size = 5;

    int s = 5;

    for (int i = 0; i < size; i++)
    {
        for (int j = i + 1; j < size; j++)
        {
            if (arr[i] + arr[j] == s)
            {
                int first;
                int second;

                if (arr[i] < arr[j])
                {
                    first = arr[i];
                    second = arr[j];
                }
                else
                {
                    first = arr[j];
                    second = arr[i];
                }

                cout << first << " " << second << endl;
            }
        }
    }

    return 0;
}