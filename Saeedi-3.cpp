#include <iostream>
using namespace std;

int main() {
    int n;

    
    do {
        cout << "Enter n (1 to 20): ";
        cin >> n;
    } while (n < 1 || n > 20);

    float num, sum = 0;
    int count = 0;

    for (int i = 1; i <= n; i++) {
        cout << "Enter number " << i << ": ";
        cin >> num;

        if (num < 0) {
            continue;   
        }

        sum += num;
        count++;

        if (sum > 1000) {
            break;      
        }
    }

    if (count > 0) {
        cout << "Count of positive numbers: " << count << endl;
        cout << "Average: " << (sum / count) << endl;
    } else {
        cout << "No positive numbers entered." << endl;
    }

    return 0;
}
