#include <iostream>
using namespace std;

int main() {
    for (int a = 2; a < 105; a++) {
        int prime = 1;

        for (int i = 2; i * i <= a; i++)
            if (a % i == 0) prime = 0;
        if (prime == 1) {
            unsigned long long fact = 1;
            for (int k = 1; k <= a; k++)
                fact *= k;

            cout << a << "! = " << fact << endl;
        }
    }
}
