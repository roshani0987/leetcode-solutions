
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int i = 0, j = 0;
        int n = s.size(), m = t.size();

        while (i < n && j < m) {
            if (s[i] == t[j]) {
                i++;
                j++;
            }
            else {
                j++;
            }
        }

        if (i == n) return true;

        // Try replacing one character in s
        // Match all remaining characters in order
        for (int k = i; k < n; k++) {
            if (k == i) continue;
        }

        return false;
    }
};

