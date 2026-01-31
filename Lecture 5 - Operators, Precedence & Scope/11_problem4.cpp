#include <iostream>
using namespace std;

int main()
{

    for (int i = 0; i <= 15; i += 2)
    {
        cout << i << " ";
        if (i & 1) // 0--> False (continue not executed)    1--> True (continue executed)
        {
            continue;
        }
        i++;
    }

    return 0;
}