#include <iostream>
using namespace std;

int main()
{
    int arr[10] = {10, 20, 30, 40, 50};
    int n = 5, pos, value;

    cout << "Enter position (0-5): ";
    cin >> pos;

    cout << "Enter value: ";
    cin >> value;

    if(pos >= 0 && pos <= n && n < 10)
    {
        for(int i = n; i > pos; i--)
        {
            arr[i] = arr[i - 1];
        }

        arr[pos] = value;
        n++;
    }
    else
    {
        cout << "Invalid position";
    }

    cout << "\nUpdated Array: ";

    for(int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}