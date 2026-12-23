#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N;
        string S;
        cin >> N >> S;

        long long freq[3] = {0, 0, 0};
        long long losing = 0;

        int pref = 0;

        for (int r = 1; r <= N; r++) {

            if (r > 1 && S[r - 1] != S[r - 2]) {
                pref++;
            }

            losing += freq[(pref + 2) % 3];

            freq[pref % 3]++;
        }

        long long total = 1LL * N * (N + 1) / 2;

        cout << total - losing << '\n';
    }

    return 0;
}