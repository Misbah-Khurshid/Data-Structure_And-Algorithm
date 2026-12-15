//It only works on sorted array
#include <iostream>
using namespace std;

int main()
{
    int arr[5] = {10, 20, 30, 40, 50};
    int value, start = 0, end = 4;
    int mid, found = 0;
    cout << "Enter number to search: ";
    cin >> value;
    while(start <= end)
    {
        mid = (start + end) / 2;
        if(arr[mid] == value)
        {
            cout << "Element found at index: " << mid;
            found = 1;
    
        }
        else if(value > arr[mid])
        {
            start = mid + 1;
        }
        else
        {
            end = mid - 1;
        }
    }

    if(found == 0)
    {
        cout << "Element not found";
    }

    return 0;
}