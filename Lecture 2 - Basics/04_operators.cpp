#include <iostream>
using namespace std;

int main()
{

    // arithmetic operator

    int value = 2.0 / 5;
    cout << value << endl; // output will be zero as a is an integar

    cout << 2.0 / 5 << endl;

    // relational operator

    int a = 3;
    int b = 2;

    bool cond1 = (a == b);
    cout << cond1 << endl;

    bool cond2 = (a < b);
    cout << cond2 << endl;

    bool cond3 = (a > b);
    cout << cond3 << endl;

    bool cond4 = (a <= b);
    cout << cond4 << endl;

    bool cond5 = (a >= b);
    cout << cond5 << endl;

    bool cond6 = (a != b);
    cout << cond6 << endl;

    // logical operator

    int x = 0;
    cout << !x << endl;

    return 0;
    
}