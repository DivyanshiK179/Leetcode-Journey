class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> pref(n + 1, 0), prefCost(n + 1, 0);
        
        for(int i = 0; i < n; ++i) 
        {
            pref[i + 1] = pref[i] + nums[i];
            prefCost[i + 1] = prefCost[i] + cost[i];
        }
        
        const long long INF = 4e18;
        vector<long long> dp(n + 1, INF);
        dp[n] = 0;
        
        for(int l = n - 1; l >= 0; --l) 
        {
            long long shiftCost = 1LL * k * (prefCost[n] - prefCost[l]);
            for(int r = l; r < n; ++r) 
            {
                long long subCost = prefCost[r + 1] - prefCost[l];
                long long cur = pref[r + 1] * subCost + shiftCost + dp[r + 1];
                if(cur < dp[l]) 
                {
                    dp[l] = cur;
                }
            }
        }
        
        return dp[0];
    }
};