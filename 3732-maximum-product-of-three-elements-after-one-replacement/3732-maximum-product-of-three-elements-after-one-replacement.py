class Solution:
    def maxProduct(self, nums: List[int]) -> int:
        big1=0
        big2=0

        for i in range(len(nums)):
            a=abs(nums[i])
            if(a>big1):
                big2=big1
                big1=a
            elif(a>big2):
                big2=a

        return big1*big2*100000