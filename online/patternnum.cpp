#include <iostream>
using namespace std;

int main() {
    int n = 6;  // Number of rows

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cout << j;  // Print the number j
        }
        cout << endl;  // Move to the next line after each row
    }

    return 0;
}
