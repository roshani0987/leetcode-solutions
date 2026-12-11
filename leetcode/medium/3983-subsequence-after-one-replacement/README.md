# Subsequence After One Replacement

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given two strings `s` and `t` consisting of lowercase English letters.

You may choose  **at most**  one index in `s` and replace the character at that index with any lowercase English letter.

Return `true` if it is possible to make `s` a subsequence of `t`; otherwise, return `false`.

 

Original
C++
 **Example 1:** 

 **Input:**  s = "cat", t = "chat"

 **Output:**  true

 **Explanation:** 

- Replace s[1] from 'a' to 'h'. The resulting string is "cht".
- "cht" is a subsequence of "chat" because we can match 'c', 'h', and 't' in order.

 **Example 2:** 

 **Input:**  s = "plane", t = "apple"

 **Output:**  false

 **Explanation:** 

- The characters 'p', 'l', and 'e' can be matched in t, but the remaining characters cannot be matched while preserving the required order.
- Even after replacing any one character in s, it is impossible to make s a subsequence of t.

 

 **Constraints:** 

- 1 <= s.length, t.length <= 105
- s and t consist only of lowercase English letters.

## Solution

**Language:** C++  
**Runtime:** 0 ms  
**Memory:** 7.9 MB  
**Submitted:** 2026-12-11T17:29:00.341Z  

```cpp

class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        vector<vector<bool>> dp(n + 1, vector<bool>(2, false));

        dp[0][0] = true;

        for (int j = 0; j < m; j++) {
            auto next = dp;

            for (int i = 0; i < n; i++) {
                if (s[i] == t[j]) {
                    if (dp[i][0])
                        next[i + 1][0] = true;

                    if (dp[i][1])
                        next[i + 1][1] = true;
                }

                if (dp[i][0] && s[i] != t[j]) {
                    next[i + 1][1] = true;
                }
            }

            dp = next;
        }

        return dp[n][0] || dp[n][1];
    }
};

```

---

[View on LeetCode](https://leetcode.com/problems/subsequence-after-one-replacement/)