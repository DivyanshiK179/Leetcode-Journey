class Solution {
    public long maxProduct(int[] nums) {
        long big1=0;
        long big2=0;

        for (int num:nums) 
        {
            long a=Math.abs(num);
            if(a>big1) 
            {
                big2=big1;
                big1=a;
            } 
            else if(a>big2) 
            {
                big2=a;
            }
        }

        return big1*big2*100000L;
    }
}