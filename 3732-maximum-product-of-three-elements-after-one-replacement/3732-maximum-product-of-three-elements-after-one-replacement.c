long long maxProduct(int* nums, int numsSize) {
        long long big1=0;
        long long big2=0;

        for(int i=0;i<numsSize;i++)
        {
            long long a=ABS(nums[i]);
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

        return big1*big2*100000LL;
}