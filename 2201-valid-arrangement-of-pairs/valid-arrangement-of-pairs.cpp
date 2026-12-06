class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {

        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> in, out;

        // Build graph
        for (auto &p : pairs) {
            int u = p[0];
            int v = p[1];

            adj[u].push_back(v);
            out[u]++;
            in[v]++;
        }

        // Find starting node
        int start = pairs[0][0];

        for (auto &p : pairs) {
            int node = p[0];

            if (out[node] - in[node] == 1) {
                start = node;
                break;
            }
        }

        // DFS using Hierholzer's Algorithm
        vector<int> ans;

        function<void(int)> dfs = [&](int node) {

            while (!adj[node].empty()) {

                int next = adj[node].back();
                adj[node].pop_back();

                dfs(next);
            }

            ans.push_back(node);
        };

        dfs(start);

        // Reverse the path
        reverse(ans.begin(), ans.end());

        // Convert nodes into pairs
        vector<vector<int>> result;

        for (int i = 0; i + 1 < (int)ans.size(); i++) {
            result.push_back({ans[i], ans[i + 1]});
        }

        return result;
    }
};