#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main() {
    int x1, y1, x2, y2;

    // Input coordinates
    cin >> x1 >> y1 >> x2 >> y2;

    // Calculate distance using the distance formula
    double distance = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));

    // Print the distance with two decimal places
    cout << fixed << setprecision(2) << distance << endl;

    return 0;
}