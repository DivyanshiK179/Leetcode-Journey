class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> prereqMask(n, 0);
        for(const auto& e : edges) 
        {
            int u = e[0], v = e[1];
            prereqMask[v] |= (1 << u);
        }

        int fullMask = (1 << n);
        const int NEG_INF = -1e9;
        vector<int> dp(fullMask, NEG_INF);
        dp[0] = 0;

        for(int mask = 0; mask < fullMask; ++mask) 
        {
            if(dp[mask] == NEG_INF)
            {
                continue;
            }
            int pos = __builtin_popcount(static_cast<unsigned int>(mask)) + 1;

            for(int v = 0; v < n; ++v) 
            {
                if ((mask & (1 << v)) != 0) continue;
                if ((mask & prereqMask[v]) != prereqMask[v]) continue;

                int nextMask = mask | (1 << v);
                dp[nextMask] = max(dp[nextMask], dp[mask] + score[v] * pos);
            }
        }

        return dp[fullMask - 1];
    }
};