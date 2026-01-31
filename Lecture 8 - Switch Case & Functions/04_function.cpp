#include <iostream>
using namespace std;

// function signature
int power(int a, int b)
{
    // function body
    int ans = 1;
    for (int i = 1; i <= b; i++)
    {
        ans = ans * a;
    }
    return ans;
}

int main()
{
    int a, b;
    cin >> a >> b;

    // function call
    int c = power(a, b);
    cout << c << endl;

    int x = power(2, 4);
    cout << x << endl;

    int y = power(12, 2);
    cout << y << endl;
}