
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
