#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int position, value;
    cin >> position >> value;

    if (position < 1 || position > n + 1) {
        cout << "Invalid position!" << endl;
    } else {
        int newArr[n + 1];
        for (int i = 0; i < position - 1; i++) {
            newArr[i] = arr[i];
        }
        newArr[position - 1] = value;
        for (int i = position; i <= n; i++) {
            newArr[i] = arr[i - 1];
        }
        cout << "Original Array: ";
        for (int i = 0; i < n; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
        cout << "Updated Array: ";
        for (int i = 0; i <= n; i++) {
            cout << newArr[i] << " ";
        }
        cout << endl;
    }
    return 0;
}