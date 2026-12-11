
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();

        int i = 0, j = 0;

        // Match characters from left to right
        while (i < n && j < m) {
            if (s[i] == t[j]) {
                i++;
            }
            j++;
        }

        if (i == n) return true;

        int k = n - 1, l = m - 1;

        // Match characters from right to left
        while (k >= 0 && l >= 0) {
            if (s[k] == t[l]) {
                k--;
            }
            l--;
        }

        return i > k;
    }
};
