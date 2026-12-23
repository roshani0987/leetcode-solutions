#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N, K;
        cin >> N >> K;

        long long mx = (1LL << min(N - 1, 18)) - 1;

        if (N >= 19) mx = LLONG_MAX;

        if (K > mx) {
            cout << -1 << '\n';
            continue;
        }

        list<int> deck;
        vector<list<int>::iterator> pos(N + 1);

        for (int i = 1; i <= N; i++) {
            deck.push_back(i);
            pos[i] = prev(deck.end());
        }

        for (int i = 1; i <= K; i++) {
            int x = 2 + __builtin_ctz(i);
            deck.splice(deck.begin(), deck, pos[x]);
        }

        for (int x : deck) {
            cout << x << " ";
        }

        cout << '\n';
    }

    return 0;
}