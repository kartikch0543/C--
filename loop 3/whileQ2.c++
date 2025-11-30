//wap to cacl sum of all even num
#include <iostream>
using namespace std;

int main() {
    int n, sum = 0;

    
    cout << "Enter the value of n: ";
    cin >> n;

    
    int i = 1;

    
    while (i <= n) {
        if (i % 2 == 0) {
            sum += i;
        }
        i++;
    }

   
    cout << "The sum of all even numbers between 1 and " << n << " is " << sum << "." << endl;

    return 0;
}
