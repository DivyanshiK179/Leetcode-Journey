class Solution:
    def minimumAverageDifference(self, nums: list[int]) -> int:
        n=len(nums)
        minn=float('inf')
        ind=0
        first=0
        last=0
        for j in range(n):
            last+=nums[j]
        for i in range(n):
            first+=nums[i]
            last-=nums[i]
            avgf=first//(i+1)
            avgl=0 if (n-i-1==0) else last//(n-i-1)
            diff=abs(avgf-avgl)
            if(diff<minn):
                minn=diff
                ind=i
        return ind