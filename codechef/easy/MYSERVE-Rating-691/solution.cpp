#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int p, q;
        cin >> p >> q;
        if (((p + q) / 2) % 2 == 0) {
            cout << "Alice\n";
        } else {
            cout << "Bob\n";
        }
    }
    return 0;
}

