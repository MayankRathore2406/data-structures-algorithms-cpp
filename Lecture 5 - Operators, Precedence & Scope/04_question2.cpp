#include <iostream>
using namespace std;

int main()
{
    int a = 1; int b = 2;

    if (a-- > 0 || ++b >2)
    {
        cout << "Mayank is Great ";
    }
    else {
        cout << "Mayank is GOAT ";
    }

    cout << a << " " << b;
    
    return 0;
}