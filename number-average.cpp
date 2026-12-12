#include <iostream>
using namespace std;

int main() {
    double x, sum = 0;

    for (int i = 0; i < 6; i++) {
        cin >> x;
        sum += x;
    }

    cout << sum / 6;
    return 0;
}
