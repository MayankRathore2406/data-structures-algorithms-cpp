#include <iostream>
using namespace std;

int main()
{
    int a;
    int b;
    cout << "Choose value of a: " << endl;
    cin >> a;
    cout << "Choose value of b: " << endl;
    cin >> b;
    int choice;
    cout << "Choose 1-Addition, 2-Substraction, 3-Multiplication, 4-Dividation, 5-Modulus: ";
    cin >> choice;

    switch (choice)
    {
    case 1:
        cout << (a + b) << endl;
        break;

    case 2:
        cout << (a - b) << endl;
        break;

    case 3:
        cout << (a * b) << endl;
        break;

    case 4:
        cout << ((double)a / (double)b) << endl;
        break;

    case 5:
        cout << (a % b) << endl;
        break;

    default:
        cout << "Invalid Choice" << endl;
    }
}