
class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26] = {0};

        // Count frequency of each character
        for (char ch : s) {
            freq[ch - 'a']++;
        }

        // Sort frequencies in descending order
        sort(freq, freq + 26, greater<int>());

        int ans = 0;

        // Delete characters beyond k distinct characters
        for (int i = k; i < 26; i++) {
            ans += freq[i];
        }

        return ans;
    }
};
