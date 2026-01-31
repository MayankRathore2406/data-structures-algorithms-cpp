#include<iostream>
using namespace std;

int main(){

    int n = 4;
    int number = 1;

    int i = 1;
    while (i<=n)
    {
        // for space
        int space = n-i;
        while (space)
        {
            cout << " ";
            space = space - 1;
        }

        // for print numbers
        int j = 1;
        while (j<=i)
        {
            cout << number;
            j = j + 1;
            number = number + 1;
        }
        cout << endl;
        i = i + 1;
        
        
    }
    

    return 0;
}