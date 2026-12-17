#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        if(n <= 2)
        {
            return n;
        }

        vector<int> leftLen(n, 1);
        vector<long long> leftDiff(n, 0);
        leftLen[0] = 1;

        for(int i = 1; i < n; ++i) 
        {
            long long d = static_cast<long long>(nums[i]) - nums[i - 1];
            if(i >= 2 && leftDiff[i - 1] == d) 
            {
                leftLen[i] = leftLen[i - 1] + 1;
            } 
            else 
            {
                leftLen[i] = 2;
            }
            leftDiff[i] = d;
        }

        vector<int> rightLen(n, 1);
        vector<long long> rightDiff(n, 0);
        rightLen[n - 1] = 1;

        for(int i = n - 2; i >= 0; --i) 
        {
            long long d = static_cast<long long>(nums[i + 1]) - nums[i];
            if(i + 2 < n && rightDiff[i + 1] == d) 
            {
                rightLen[i] = rightLen[i + 1] + 1;
            } 
            else 
            {
                rightLen[i] = 2;
            }
            rightDiff[i] = d;
        }

        int ans = 2;
        for(int i = 0; i < n; ++i) 
        {
            ans = max(ans, max(leftLen[i], rightLen[i]));
        }

        for(int i = 0; i < n; ++i) 
        {
            if(i >= 1) 
            {
                ans = max(ans, leftLen[i - 1] + 1);
            }

            if(i + 1 < n) 
            {
                ans = max(ans, rightLen[i + 1] + 1);
            }

            if(i >= 1 && i + 1 < n)
            {
                long long span = static_cast<long long>(nums[i + 1]) - nums[i - 1];
                if (span % 2 == 0) 
                {
                    long long d = span / 2;
                    int lPart = (i - 1 >= 1 && leftDiff[i - 1] == d) ? leftLen[i - 1] : 1;
                    int rPart = (i + 1 + 1 < n && rightDiff[i + 1] == d) ? rightLen[i + 1] : 1;
                    ans = max(ans, lPart + 1 + rPart);
                }
            }
        }

        return min(ans, n);
    }
};