class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        long long sum=0;
        for(int i=0;i<n;i++)
        {
            int curmin=nums[i];
            int curmax=nums[i];
            for(int j=i;j<n;j++)
            {
                curmin=min(curmin,nums[j]);
                curmax=max(curmax,nums[j]);
                sum+=(long long)(curmax-curmin);
            }
        }
        return sum;
    }
};