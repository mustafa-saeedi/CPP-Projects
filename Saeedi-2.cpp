#include <iostream>
using namespace std;

int main() {
     cout << "Even numbers less than 25 (descending):" << endl;

    
    for (int i = 24; i >= 0; i -= 2) {
        cout << i << " ";
    }
     
    cout << "\n\nodd numbers less than 25 (descending):" <<endl;

       for (int i = 23; i >= 1; i -= 2) {
        cout << i << " "; 
    } 

    return 0;

}

