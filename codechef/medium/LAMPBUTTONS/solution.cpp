#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const ll MOD = 998244353;
const int MAXN = 200005;

ll fact[MAXN], invfact[MAXN], pow2[MAXN];

ll modpow(ll a, ll b) {
    ll res = 1;
    while (b) {
        if (b & 1) res = res * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }
    return res;
}

ll nCr(int n, int r) {
    if (r < 0 || r > n) return 0;

    return fact[n] * invfact[r] % MOD
           * invfact[n-r] % MOD;
}

void precompute() {
    fact[0] = 1;
    pow2[0] = 1;

    for (int i = 1; i < MAXN; i++) {
        fact[i] = fact[i-1] * i % MOD;
        pow2[i] = pow2[i-1] * 2 % MOD;
    }

    invfact[MAXN-1] = modpow(fact[MAXN-1], MOD-2);

    for (int i = MAXN-2; i >= 0; i--) {
        invfact[i] = invfact[i+1] * (i+1) % MOD;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    precompute();

    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;

        vector<int> A(N), indeg(N, 0);

        for (int i = 0; i < N; i++) {
            cin >> A[i];
            --A[i];
            indeg[A[i]]++;
        }

       
        queue<int> q;

        for (int i = 0; i < N; i++) {
            if (indeg[i] == 0)
                q.push(i);
        }

        vector<int> order;

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            order.push_back(u);

            int v = A[u];

            indeg[v]--;

            if (indeg[v] == 0)
                q.push(v);
        }

     
        vector<int> comp(N, -1);
        vector<int> cycleLen;

        int C = 0;

        for (int i = 0; i < N; i++) {
            if (indeg[i] > 0 && comp[i] == -1) {

                int u = i;
                int len = 0;

                while (comp[u] == -1) {
                    comp[u] = C;
                    len++;
                    u = A[u];
                }

                cycleLen.push_back(len);
                C++;
            }
        }

       
        for (int i = (int)order.size() - 1; i >= 0; i--) {
            int u = order[i];
            comp[u] = comp[A[u]];
        }

  
        vector<int> sz(C, 0);

        for (int i = 0; i < N; i++) {
            sz[comp[i]]++;
        }

        ll validSum = 0;
        ll inv2 = (MOD + 1) / 2;

        for (int i = 0; i < C; i++) {

            ll n = sz[i];
            ll l = cycleLen[i];
            ll m = n - l;

          
            ll G = 0;

            for (int j = 0; j <= l; j++) {
                ll ways = nCr(l, j);
                ll cost = min(j, (int)l - j);

                G = (G + ways * cost) % MOD;
            }

            G = G * inv2 % MOD;

          
            ll treeCost = m * pow2[n-2] % MOD;

            ll cycleCost = pow2[m] * G % MOD;

            ll componentSum = (treeCost + cycleCost) % MOD;

            
            ll multiplier = pow2[N - C - (int)n + 1];

            validSum = (validSum +
                        componentSum * multiplier) % MOD;
        }

        
        ll invalid = (pow2[N] - pow2[N-C] + MOD) % MOD;

        ll ans = (validSum - invalid + MOD) % MOD;

        cout << ans << '\n';
    }

    return 0;
}