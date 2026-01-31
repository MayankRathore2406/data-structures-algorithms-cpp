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

int main()
{
    int first[4] = {1, 2, 3, 4};
    printArray(first, 4);

    int second[10] = {11, 22, 33, 44, 55, 66, 77, 88, 99, 100};
    printArray(second, 10);

    int secondSize = sizeof(second)/sizeof(int);
    
    ;
    cout << secondSize << endl;

    return 0;
}