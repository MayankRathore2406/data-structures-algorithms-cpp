/* Create a function to find the number is even or odd. */
#include <iostream>
using namespace std;

// Even --> 1
// Odd --> 0

bool isEven(int a)
{
    // odd
    if (a & 1)
    {
        return 0;
    }

    // even
    else
    {
        return 1;
    }
}

int main()
{

    int num;
    cin >> num;

    if (isEven(num))
    {
        cout << "Number is Even" << endl;
    }
    else
    {
        cout << "Number is Odd" << endl;
    }

    return 0;
}

/*
Logic by Me but above logic is more flexible and reusable


#include <iostream>
using namespace std;

void checkEvenOdd(int number)
{
    if (number % 2 == 0)
    {
        cout << number << " is an Even number" << endl;
    }
    else
    {
        cout << number << " is an Odd number" << endl;
    }
}

int main()
{
    int x = 127;
    checkEvenOdd(x);

    // Test with more numbers
    checkEvenOdd(100);
    checkEvenOdd(0);
    checkEvenOdd(-5);

    return 0;
}                   */