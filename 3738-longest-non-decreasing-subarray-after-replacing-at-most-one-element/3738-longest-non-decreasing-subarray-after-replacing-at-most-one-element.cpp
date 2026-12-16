#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        if(n <= 2) return n;

        vector<int> prefix_len(n, 1);
        vector<int> suffix_len(n, 1);

        for(int i = 1; i < n; ++i) 
        {
            if (nums[i - 1] <= nums[i]) 
            {
                prefix_len[i] = prefix_len[i - 1] + 1;
            }
        }

        for(int i = n - 2; i >= 0; --i) 
        {
            if(nums[i] <= nums[i + 1]) 
            {
                suffix_len[i] = suffix_len[i + 1] + 1;
            }
        }

        int best_len = 1;
        for(int i = 0; i < n; ++i) 
        {
            best_len = max({best_len, prefix_len[i], suffix_len[i]});

            if(i > 0) 
            {
                best_len = max(best_len, prefix_len[i - 1] + 1);
            }
            if(i + 1 < n) 
            {
                best_len = max(best_len, suffix_len[i + 1] + 1);
            }
            if(i > 0 && i + 1 < n && nums[i - 1] <= nums[i + 1]) 
            {
                best_len = max(best_len, prefix_len[i - 1] + 1 + suffix_len[i + 1]);
            }
        }

        return best_len;
    }
};