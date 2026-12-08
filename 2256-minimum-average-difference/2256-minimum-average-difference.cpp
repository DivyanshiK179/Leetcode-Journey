class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long min=LLONG_MAX;
        int ind=0;
        long long first=0;
        long long last=0;
        for(int j=0;j<n;j++)
        {
            last+=nums[j];
        }
        for(int i=0;i<n;i++)
        {
            first+=nums[i];
            last-=nums[i];
            long long avgf=first/(i+1);
            long long avgl=(n-i-1==0)?0:last/(n-i-1);
            long long diff=abs(avgf-avgl);
            if(diff<min)
            {
                min=diff;
                ind=i;
            }
        }
        return ind;
    }
};