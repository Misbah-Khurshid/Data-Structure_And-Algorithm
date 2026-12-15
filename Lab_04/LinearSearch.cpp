#include <iostream>
using namespace std;

int main()
{
    int arr[5] = {10, 20, 30, 40, 50};
    int value, found = 0;
    cout << "Enter number to search: ";
    cin >> value;
    for(int i = 0; i < 5; i++)
    {
        if(arr[i] == value)
        {
            cout << "Element found at index: " << i;
            found = 1;
        }
    }
    if(found == 0)
    {
    cout << "Element not found";
    }
    return 0;
