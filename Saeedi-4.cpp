#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    int n;
    cin >> n;

    double numbers[1000];   

    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
    }

    sort(numbers, numbers + n);
    for (int i = 0; i < n; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;

    sort(numbers, numbers + n, greater<double>());
    for (int i = 0; i < n; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;

    return 0;
}
