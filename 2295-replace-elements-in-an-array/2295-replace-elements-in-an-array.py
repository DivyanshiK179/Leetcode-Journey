class Solution:
    def arrayChange(self, nums: list[int], operations: list[list[int]]) -> list[int]:
        n=len(nums)
        m=len(operations)
        index_map={}
        for i in range(n):
            index_map[nums[i]]=i
        for j in range(m):
            i=index_map[operations[j][0]]
            nums[i]=operations[j][1]
            index_map[operations[j][1]]=i
        return nums