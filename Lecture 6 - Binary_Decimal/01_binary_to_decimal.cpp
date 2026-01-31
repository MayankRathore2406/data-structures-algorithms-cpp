#include<iostream>
#include<math.h>
using namespace std;

int main(){
    int n;
    cin >> n;

    int ans = 0; 
    int i = 0;

    while (n !=0 )
    {
        int bit = n & 1;
        int pow = 1;

        for (int j = 0; j < i; j++)
        {
            pow = pow*10;
        }
        
        ans = (bit * pow) + ans;
        n = n >> 1;
        i++;
    }

    cout << ans;
    return 0;
}


// We can use direclty:   ans = (bit * pow(10, i)) + ans;
// Due to return of double by pow(10, i) , we used for loop