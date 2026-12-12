class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long big1=0;
        long long big2=0;

        for (int num:nums) 
        {
            long long a=abs(num);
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
};