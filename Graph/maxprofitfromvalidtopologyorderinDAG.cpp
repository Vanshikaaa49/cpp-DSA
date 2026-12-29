class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> pre(n, 0);              // prerequisites of each node
        for (auto& e : edges) pre[e[1]] |= 1 << e[0];

        int size = 1 << n;
        vector<int> dp(size, -1);           // -1 = unreachable
        dp[0] = 0;

        for (int mask = 0; mask < size; mask++) {
            if (dp[mask] < 0) continue;
            int position = __builtin_popcount(mask) + 1;

            // loop over nodes not yet placed
            for (int rest = (size - 1) ^ mask; rest; rest &= rest - 1) {
                int v = __builtin_ctz(rest);
                if ((mask & pre[v]) != pre[v]) continue;
                int next = mask | (1 << v);
                dp[next] = max(dp[next], dp[mask] + score[v] * position);
            }
        }
        return dp[size - 1];
    }
};
