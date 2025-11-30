#include <iostream>
using namespace std;

int main() {
    char sq[36];

    for (int i = 0; i < 36; i++) {
        sq[i] = '*';
    }

    for (int i = 0; i < 36; i++) {
        cout << sq[i];
        if ((i + 1) % 6 == 0) {
            cout << endl;
        }
    }

    return 0;
}
