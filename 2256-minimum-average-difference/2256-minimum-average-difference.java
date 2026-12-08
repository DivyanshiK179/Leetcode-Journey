class Solution {
    public int minimumAverageDifference(int[] nums) {
        int n=nums.length;
        long min=Long.MAX_VALUE;;
        int ind=0;
        long first=0;
        long last=0;
        for(int j=0;j<n;j++)
        {
            last+=nums[j];
        }
        for(int i=0;i<n;i++)
        {
            first+=nums[i];
            last-=nums[i];
            long avgf=first/(i+1);
            long avgl=(n-i-1==0)?0:last/(n-i-1);
            long diff=Math.abs(avgf-avgl);
            if(diff<min)
            {
                min=diff;
                ind=i;
            }
        }
        return ind;
    }
}