class Solution:
    def toggleLightBulbs(self, bulbs: list[int]) -> list[int]:
        arr=[0]*101
        for i in bulbs:
            arr[i]=1-arr[i]
        ans=[]
        for i in range(1,101):
            if(arr[i]==1):
                ans.append(i)
        return ans