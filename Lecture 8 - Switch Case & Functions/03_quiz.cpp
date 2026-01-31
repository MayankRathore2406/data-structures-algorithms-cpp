/* Write a C++ program that takes an amount entered by the user and calculates the minimum number of currency notes required
   using the following denominations:
    ₹100, ₹50, ₹20, ₹1
   You must use a switch case to perform the calculation.*/

#include <iostream>
using namespace std;

int main()
{
    int amount;
    cout << "Enter the amount: ";
    cin >> amount;

    int choice = 1;

    switch (choice)
    {
    case 1:
        cout << "Notes of 100: " << amount / 100 << endl;
        amount %= 100;

        cout << "Notes of 50: " << amount / 50 << endl;
        amount %= 50;

        cout << "Notes of 20: " << amount / 20 << endl;
        amount %= 20;

        cout << "Notes of 1: " << amount << endl;
        break;
    }

    return 0;
}
