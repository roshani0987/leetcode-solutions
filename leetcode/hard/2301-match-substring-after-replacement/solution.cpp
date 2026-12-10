
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char, unordered_set<char>> mp;

        // Store all allowed replacements
        for (auto &m : mappings) {
            mp[m[0]].insert(m[1]);
        }

        int n = s.size();
        int m = sub.size();

        // Check every possible substring of length m
        for (int i = 0; i <= n - m; i++) {
            bool match = true;

            for (int j = 0; j < m; j++) {
                // Characters are already equal
                if (s[i + j] == sub[j]) {
                    continue;
                }

                // Check if replacement is allowed
                if (mp[sub[j]].find(s[i + j]) == mp[sub[j]].end()) {
                    match = false;
                    break;
                }
            }

            if (match) {
                return true;
            }
        }

        return false;
    }
};