#include <iostream>
using namespace std;
void update(int arr[], int size)
{
    cout << "Inside the function: " << endl;

    // updating array's second element
    arr[1] = 100;
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    cout << "Going back to the main function: " << endl;
}

int main()
{
    int arr[3] = {1, 4, 5};

    update(arr, 3);

    cout << "Printing the main function: " << endl;

    for (int i = 0; i < 3; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}