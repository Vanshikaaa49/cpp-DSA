class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> deg; // out - in

        for (auto& p : pairs) {
            adj[p[0]].push_back(p[1]);
            deg[p[0]]++;
            deg[p[1]]--;
        }

        int start = pairs[0][0];
        for (auto& [node, d] : deg) {
            if (d == 1) { start = node; break; }
        }

        vector<vector<int>> res;
        vector<int> stk = {start};
        vector<int> path; // node sequence in reverse

        while (!stk.empty()) {
            int u = stk.back();
            if (!adj[u].empty()) {
                int v = adj[u].back();
                adj[u].pop_back();
                stk.push_back(v);
            } else {
                path.push_back(u);
                stk.pop_back();
            }
        }

        reverse(path.begin(), path.end());
        for (size_t i = 0; i + 1 < path.size(); i++)
            res.push_back({path[i], path[i + 1]});

        return res;
    }
};
