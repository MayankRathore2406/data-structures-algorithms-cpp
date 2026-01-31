#include <iostream>
using namespace std;

int main()
{

    int first[7] = {2, 23, 234, 432, 32, 2, 1};

    // accesing using loop
    for (int i = 0; i < 7; i++)
    {
        cout << first[i] << endl;
    }


    char second[6] = {'M', 'A', 'Y', 'A', 'N', 'K'};
    for (int i = 0; i < 6; i++)
    {
        cout << second[i];
    }
    cout << endl;


    // initialising all elements with 0
    int third[5] = {0};
    for (int i = 0; i < 5; i++)
    {
        cout << third[i] << " ";
    }
    cout << endl;


    // intialising all elements with 1 is not possible
    int four[5] = {1};
    for (int i = 0; i < 5; i++)
    {
        cout << four[i] << " ";
    }
    cout << endl;

    return 0;
}