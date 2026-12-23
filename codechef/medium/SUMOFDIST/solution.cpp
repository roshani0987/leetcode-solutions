#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        long long A, B, D;
        cin >> A >> B >> D;

        long long diff = abs(A - B);

        if (D < diff) {
            cout << 0 << '\n';
        }
        else if (D == diff) {
            cout << diff + 1 << '\n';
        }
        else if ((D - diff) % 2 == 0) {
            cout << 2 << '\n';
        }
        else {
            cout << 0 << '\n';
        }
    }

    return 0;
}