#include <iostream>
using namespace std;

int main()
{

    int a = 4;
    int b = 6;

    cout << "a&b " << (a & b) << endl; // bitwise AND
    cout << "a|b " << (a | b) << endl; // bitwise OR
    cout << "~a " << (~a) << endl;     // bitwise NOT
    cout << "a^b " << (a ^ b) << endl; // bitwise XOR

    cout << (17>>1) << endl; // Right shift
    cout << (15>>2) << endl;
    cout << (19<<1) << endl; // Left shift
    cout << (21<<2) << endl;


    return 0;
}