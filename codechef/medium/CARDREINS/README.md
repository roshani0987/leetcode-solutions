# CARDREINS

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Card Reinsertion

You have a deck of $N$ cards. The cards are numbered from $1$ to $N$, and every number appears on exactly one card.

While the top card is not card $1$, the following operation is performed:

- Let $x$ be the number on the top card. Take this card out of the deck and put it back so that it becomes the $x$-th card from the top.

For example, if the deck is $[3, 1, 2, 4]$ (from top to bottom), card $3$ is moved so that it becomes the third card, and the deck becomes $[1, 2, 3, 4]$. Now card $1$ is on top, so the process stops after one operation.

You are given $N$ and $K$. Find an order of the deck for which **exactly** $K$ operations are performed, or report that there is no such order.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- The first and only line of each test case contains two space-separated integers $N$ and $K$ — the number of cards and the required number of operations.
### Output Format

For each test case, output on a new line:

- $-1$, if there is no suitable order.
- Otherwise, $N$ distinct space-separated integers $C_1, C_2, \ldots, C_N$ ($1 \leq C_i \leq N$) — the numbers on the cards from top to bottom.

If there are several suitable orders, you may print any of them.

### Constraints
- $1 \leq T \leq 10^4$
- $2 \leq N \leq 2 \cdot 10^5$
- $1 \leq K \leq 2 \cdot 10^5$
- The sum of $N$ over all test cases does not exceed $2 \cdot 10^5$.
- The sum of $K$ over all test cases does not exceed $2 \cdot 10^5$.
### Sample 1:
Input
Output
```
5
3 3
3 4
2 1
4 1
5 6
```
```
2 3 1
-1
2 1
2 1 3 4
3 2 4 1 5
```
### Explanation:

 **Test case $1$:** The deck changes as follows: $[2, 3, 1] \to [3, 2, 1] \to [2, 1, 3] \to [1, 2, 3]$. Exactly $3$ operations are performed.

 **Test case $2$:** It can be shown that every deck of $3$ cards needs at most $3$ operations.

 **Test case $4$:** The deck changes as follows: $[2, 1, 3, 4] \to [1, 2, 3, 4]$. Exactly $1$ operation is performed.

## Solution

**Language:** C++  
**Runtime:** 0.04 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T15:54:17.724Z  

```cpp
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
```

---

[View on CodeChef](https://www.codechef.com/problems/CARDREINS)