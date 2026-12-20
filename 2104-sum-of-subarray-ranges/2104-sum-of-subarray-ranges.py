class Solution:
    def subArrayRanges(self, nums: list[int]) -> int:
        n=len(nums)
        summ=0
        for i in range(n):
            curmin=nums[i]
            curmax=nums[i]
            for j in range(i,n):
                curmin=min(curmin,nums[j]);
                curmax=max(curmax,nums[j]);
                summ+=curmax-curmin
        return summ