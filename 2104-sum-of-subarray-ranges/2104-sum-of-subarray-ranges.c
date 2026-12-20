long long subArrayRanges(int* nums, int numsSize) {
        int n=numsSize;
        long long sum=0;
        for(int i=0;i<n;i++)
        {
            int curmin=nums[i];
            int curmax=nums[i];
            for(int j=i;j<n;j++)
            {
                curmin=MIN(curmin,nums[j]);
                curmax=MAX(curmax,nums[j]);
                sum+=(long long)(curmax-curmin);
            }
        }
        return sum;
}