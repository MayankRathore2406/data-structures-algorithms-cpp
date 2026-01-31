#include <iostream>
using namespace std;

int factorial(int x)
{
    int fact = 1;
    for (int i = 1; i <= x; i++)
    {
        fact = fact * i;
    }

    return fact;
}

int nCr(int n, int r)
{

    int num = factorial(n);                      // numerator
    int denom = factorial(r) * factorial(n - r); // denominator

    return num / denom;
}
int main()
{

    int n, r;
    cin >> n >> r;

    cout << "Answer is: " << nCr(n, r) << endl;
    return 0;
}