// find given number is prime or not ?

#include <iostream>
using namespace std;

int main()
{

    int n;
    cin >> n;

    int num = 2;

    while (num < n)
    {
        if (n % num == 0)
        {
            cout << n << " is not a prime number";
            return 0;
        }
        num = num + 1;
    }

    cout << n << " is a prime number";

    return 0;
}