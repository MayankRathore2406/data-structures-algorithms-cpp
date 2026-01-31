#include <iostream>
using namespace std;

int main()
{
    // boolean array
    bool present[4] = {true, false, false, true};
    cout << present[0] << " " << present[1] << " " << present[2] << " " << present[3] << endl;

    // string array
    string name[6] = {"Mayank", "Govind", "Praveen", "Dhruv", "Viman", "Mayank"};
    for (size_t i = 0; i < 6; i++)
    {
        cout << name[i] << " ";
    }
    cout << endl;

    // char array
    char word[6] = {'M', 'A', 'Y', 'A', 'N', 'K'};

    // float array
    float prices[3] = {10.5, 20.75, 30.0};

    // double array
    double distance[2] = {12.345, 98.765};
 
    
    // long integar array
    long population[2] = {123456, 987654};

    // long long array
    long long numbers[2] = {123456789, 987654321};

    return 0;
}