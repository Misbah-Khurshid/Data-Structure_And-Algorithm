#include <iostream>
using namespace std;

void deletion(int *arr, int *size, int pos) {
    for (int i = pos; i < *size - 1; i++) {
        *(arr + i) = *(arr + i + 1);
    }
    (*size)--;
}

int main() {
    int arr[100] = {13, 45, 64, 89, 77, 88};
    int size = 6;
    int pos;

    cout << "Enter index to delete: ";
    cin >> pos;

    if (pos < 0 || pos >= size) {
        cout << "Invalid index!";
        return 0;
    }

    deletion(arr, &size, pos);

    cout << "Array after deletion: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}