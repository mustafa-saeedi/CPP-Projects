#include <iostream>
using namespace std;
int main() {
    int matrix[3][2];
    int sum = 0;

    for (int a = 0; a < 2; a++) {
        for (int b = 0; b < 3; b++) {
            cout << "Enter element for position [" << a << "][" << b << "]: ";
            cin >> matrix[a][b];
            sum += matrix[a][b];
        }
    }
    double average = sum / 6.0;
    cout << average;

    return 0;
}
