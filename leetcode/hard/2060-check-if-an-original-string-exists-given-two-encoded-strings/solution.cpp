
class Solution {
public:
    int n, m;
    unordered_set<long long> vis;

    bool dfs(string &s1, string &s2, int i, int j, int diff) {

        if (i == n && j == m)
            return diff == 0;

        // Encode state into one integer
        long long key = ((long long)i << 48) |
                        ((long long)j << 32) |
                        (unsigned int)diff;

        if (vis.count(key))
            return false;

        vis.insert(key);

        // Process digits in s1
        if (i < n && isdigit(s1[i])) {
            int num = 0;

            for (int k = i; k < n && k < i + 3
                            && isdigit(s1[k]); k++) {

                num = num * 10 + s1[k] - '0';

                if (dfs(s1, s2, k + 1, j, diff + num))
                    return true;
            }
        }

        // Process digits in s2
        if (j < m && isdigit(s2[j])) {
            int num = 0;

            for (int k = j; k < m && k < j + 3
                            && isdigit(s2[k]); k++) {

                num = num * 10 + s2[k] - '0';

                if (dfs(s1, s2, i, k + 1, diff - num))
                    return true;
            }
        }

        // s1 has extra characters
        if (diff > 0 && j < m && isalpha(s2[j])) {
            if (dfs(s1, s2, i, j + 1, diff - 1))
                return true;
        }

        // s2 has extra characters
        if (diff < 0 && i < n && isalpha(s1[i])) {
            if (dfs(s1, s2, i + 1, j, diff + 1))
                return true;
        }

        // Match both characters
        if (diff == 0 && i < n && j < m &&
            isalpha(s1[i]) && isalpha(s2[j]) &&
            s1[i] == s2[j]) {

            if (dfs(s1, s2, i + 1, j + 1, 0))
                return true;
        }

        return false;
    }

    bool possiblyEquals(string s1, string s2) {
        n = s1.size();
        m = s2.size();

        vis.clear();
        vis.reserve(10000);

        return dfs(s1, s2, 0, 0, 0);
    }
};
