# SUMOFDIST

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Sum of Distances

You are given $2$ points on the X-axis, at coordinates $A$ and $B$. Find the number of integer coordinates $X$ such that $|X - A| + |X - B| = D$.

Note that $X$ can be negative, and it can be equal to $A$ or $B$.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- The first and only line of each test case contains three space-separated integers $A$, $B$ and $D$.
### Output Format

For each test case, output on a new line the number of integer coordinates $X$ that satisfy the condition.

### Constraints
- $1 \leq T \leq 10^4$
- $0 \leq A, B, D \leq 10^8$
### Sample 1:
Input
Output
```
4
2 5 3
2 5 7
2 5 4
4 4 2
```
```
4
2
0
2
```
### Explanation:

 **Test case $1$:** The possible values of $X$ are $2, 3, 4$ and $5$. For example, for $X = 3$ we have $|3 - 2| + |3 - 5| = 1 + 2 = 3$.

 **Test case $2$:** The possible values of $X$ are $0$ and $7$. For $X = 0$ we have $|0 - 2| + |0 - 5| = 2 + 5 = 7$, and for $X = 7$ we have $|7 - 2| + |7 - 5| = 5 + 2 = 7$.

 **Test case $3$:** No integer $X$ satisfies the condition.

 **Test case $4$:** The possible values of $X$ are $3$ and $5$.

## Solution

**Language:** C++  
**Runtime:** 0.01 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T15:36:13.671Z  

```cpp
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
```

---

[View on CodeChef](https://www.codechef.com/problems/SUMOFDIST)