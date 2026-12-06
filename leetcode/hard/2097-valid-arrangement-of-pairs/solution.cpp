
class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> degree;

        // Build directed graph
        for (auto &p : pairs) {
            int u = p[0];
            int v = p[1];

            adj[u].push_back(v);

            degree[u]++;
            degree[v]--;
        }

        // Find starting node
        int start = pairs[0][0];

        for (auto &it : degree) {
            if (it.second == 1) {
                start = it.first;
                break;
            }
        }

        // Hierholzer's Algorithm
        vector<int> path;

        function<void(int)> dfs = [&](int node) {
            while (!adj[node].empty()) {
                int next = adj[node].back();
                adj[node].pop_back();

                dfs(next);
            }

            path.push_back(node);
        };

        dfs(start);

        // Construct answer
        reverse(path.begin(), path.end());

        vector<vector<int>> ans;

        for (int i = 1; i < path.size(); i++) {
            ans.push_back({path[i - 1], path[i]});
        }

        return ans;
    }
};
