#include <iostream>
using namespace std;

// Function to check element
bool search(int arr[], int size, int key)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == key)
        {
            return true;
        }
    }
    return false;
}

int main()
{

    int arr[10] = {10, -2, -3, 40, 11, -42, 44, 98, -56, 55};

    cout << "Enter the Element you want to check: " << endl;

    int key;
    cin >> key;

    bool result = search(arr, 10, key); // Function call

    if (result)
    {
        cout << "Element is present" << endl;
    }
    else
    {
        cout << "Element is absent" << endl;
    }

    return 0;
}