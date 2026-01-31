/* Find out the Maximum and Minimum element of an Array */

#include <iostream>
using namespace std;

// function to get Max element
int getMax(int arr[], int size)
{

    int max = INT32_MIN;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }
    return max;
}

// function to get Min element
int getMin(int arr[], int size)
{

    int min = INT32_MAX;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] < min)
        {
            min = arr[i];
        }
    }
    return min;
}

int main()
{

    int size;
    cin >> size;

    int arr[100];

    // taking input in array
    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }

    cout << "Maximum value of array is: " << getMax(arr, size) << endl;
    cout << "Minimu value of array is: " << getMin(arr, size) << endl;

    return 0;
}

/* 

Solved above question by already defined max and min function

#include <iostream>
using namespace std;

int getMax(int arr[], int size)
{
    int maxi = INT32_MIN;

    for (int i = 0; i < size; i++)
    {
        maxi = max(maxi, arr[i]);
    }
    return maxi;
}

int getMin(int arr[], int size)
{
    int mini = INT32_MAX;

    for (int i = 0; i < size; i++)
    {
        mini = min(mini, arr[i]);
    }
    return mini;
}

int main()
{
    int size;
    cin >> size;

    int arr[100];

    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }

    cout << "Max value is: " << getMax(arr, size) << endl;
    cout << "Min value is: " << getMin(arr, size) << endl;
}                                                              */