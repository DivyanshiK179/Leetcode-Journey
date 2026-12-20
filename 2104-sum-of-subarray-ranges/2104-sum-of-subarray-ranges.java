class Solution {
    public long subArrayRanges(int[] nums) {
        int n=nums.length;
        long sum=0;
        for(int i=0;i<n;i++)
        {
            int curmin=nums[i];
            int curmax=nums[i];
            for(int j=i;j<n;j++)
            {
                curmin=Math.min(curmin,nums[j]);
                curmax=Math.max(curmax,nums[j]);
                sum+=(long)(curmax-curmin);
            }
        }
        return sum;
    }
}