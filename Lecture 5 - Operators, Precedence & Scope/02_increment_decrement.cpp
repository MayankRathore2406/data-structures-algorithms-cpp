#include <iostream>
using namespace std;

int main()
{

    int i = 5;

    cout << ++i << endl; // 6 , i=6     // Pre increment
    cout << i++ << endl; // 6 , i=7;    // Post increment
    cout << i-- << endl; // 7 , i=6;    // Post decrement
    cout << --i << endl; // 5 , i=5;    // Pre decrement

    return 0;
}