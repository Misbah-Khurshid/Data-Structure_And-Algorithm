#include <iostream>
using namespace std;

int main()
{
    int arr[10] = {10, 20, 30, 40, 50};
    int n = 5, value, newValue, pos = -1;
    cout << "Enter value after which to insert: ";
    cin >> value;
    cout << "Enter new value: ";
    cin >> newValue;

    for(int i = 0; i < n; i++)
    {
    if(arr[i] == value)
    {
    pos = i + 1;
    break;
        }
    }
    if(pos != -1 && n < 10)
    {
     for(int i = n; i > pos; i--)
        {
            arr[i] = arr[i - 1];
        }

        arr[pos] = newValue;
        n++;
    }
    else
    {
        cout << "Value not found or array is full";
    }

    cout << "\nUpdated Array: ";

    for(int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}