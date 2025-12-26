#include <iostream>
using namespace std;

int main() {
    long long k, n;
    cin >> k >> n;

    long long m = n / k;                 
    long long sum = k * m * (m + 1) / 2;

    cout << sum << endl;
    return 0;
}
