#include <iostream>
using namespace std;

int main() {
    int n;

    // Step 1: Array size input karo
    cout << "Array ka size dijiye: ";
    cin >> n;

    int arr[n]; // Static array declare karte hain size 'n' arr[4]

    // Step 2: Array ke elements input karte hain
    cout << n << " elements dijiye: ";
    for (int i = 0; i < n; i++) {//arr[0] 1 ,arr[1] 2, arr[2] 3, arr[3] 4
        cin >> arr[i]; // Array ko fill karte hain
    }

    // Variables initialize karte hain
    int sum = 0, sub = 0, mul = 1;

    // Step 3: Array par operations perform karte hain
    for (int i = 0; i < n; i++) {//arr[0]=1+0=1,arr[1]=3,arr[2]=6,arr[3]=10
        sum += arr[i];              // Har element ko sum mein add karte hain
        if (i == 0) sub = arr[i];   // Pehle element ko sub mein assign karte hain
        else sub -= arr[i];         // Baaki elements ko subtract karte hain
        mul *= arr[i];              // Har element ko multiply karte hain
    }

    // Step 4: Reverse array ko print karte hain
    cout << "Reversed array: ";
    for (int i = n - 1; i >= 0; i--) {//4-1=3 ,2, 1,0
        cout << arr[i]-1 << " ";
    }
    cout << endl;

    // Results display karte hain
    cout << "Sum of elements: " << sum << endl;
    cout << "Subtraction of elements: " << sub << endl;
    cout << "Multiplication of elements: " << mul << endl;

    return 0;
}
