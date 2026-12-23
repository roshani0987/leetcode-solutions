# ERASEBLOCKS

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Erase Blocks

Alice and Bob play a game on a binary string. They take turns, with Alice moving first.

A **maximal block** is a non-empty group of consecutive equal characters that cannot be extended, that is, the characters right before it and right after it (if they exist) are different from the characters in the group. For example, the maximal blocks of `0011101` are `00`, `111`, `0` and `1`, in this order.

In one move, a player chooses one maximal block of the current string and deletes **all** of it. The remaining parts are then joined together without changing their order. For example, deleting the block `111` from `0011101` gives `0001`, whose maximal blocks are `000` and `1`.

The player who cannot make a move, because the string is empty, loses.

You are given a binary string $S$ of length $N$. Find the number of non-empty substrings$^{\dagger}$ of $S$ such that, if the game is played on that substring, Alice wins when both players play optimally. Equal substrings at different positions are counted separately.

$^{\dagger}$ A substring of $S$ is a sequence of consecutive characters of $S$.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines of input.
- The first line of each test case contains a single integer $N$ — the length of the string $S$.
- The second line contains the binary string $S$.
### Output Format

For each test case, output on a new line the number of substrings on which Alice wins.

### Constraints
- $1 \leq T \leq 10^4$
- $2 \leq N \leq 2 \cdot 10^5$
- $S$ consists only of the characters `0` and `1`.
- The sum of $N$ over all test cases does not exceed $2 \cdot 10^5$.
### Sample 1:
Input
Output
```
3
4
0110
4
0000
6
010101
```
```
6
10
14
```
### Explanation:

 **Test case $1$:** Alice loses on the substrings `01`, `011`, `110` and `10`. Each of them has two maximal blocks: Alice deletes one of them, then Bob deletes the other, and Alice cannot move. Alice wins on the other $6$ substrings.

For example, on the whole string `0110` Alice can delete the first block, which leaves `110`. Bob then has to delete one of the two blocks, and Alice deletes the last one. Note that deleting `11` first would be a mistake: it leaves `00`, which Bob deletes in one move.

 **Test case $2$:** Every substring is a single maximal block, so Alice deletes it and wins. There are $10$ substrings.

## Solution

**Language:** C++  
**Runtime:** 0.01 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T15:50:00.709Z  

```cpp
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
```

---

[View on CodeChef](https://www.codechef.com/problems/ERASEBLOCKS)