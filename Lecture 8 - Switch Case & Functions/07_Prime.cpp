#include <iostream>
using namespace std;

// Prime = 1
// Not Prime = 0
bool isPrime(int n)
{
    // 1 and negative numbers are not prime
    // edge case
    if (n <= 1)
    {
        return 0;
    }

    // check from 2 to n-1
    for (int i = 2; i < n; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }
    return 1;
}

int main()
{
    int a;
    cin >> a;
    if (isPrime(a))
    {
        cout << a << " is a prime no." << endl;
    }
    else
    {
        cout << a << " is not a prime no." << endl;
    }

    return 0;
}