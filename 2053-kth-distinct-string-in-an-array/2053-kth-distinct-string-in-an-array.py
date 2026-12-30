class Solution:
    def kthDistinct(self, arr: list[str], k: int) -> str:
        n=len(arr)
        freq=[0]*n
        for i in range(n):
            for j in range(n):
                if(arr[i]==arr[j]):
                    freq[i]=freq[i]+1
        for i in range(n):
            if(freq[i]==1):
                k=k-1
                if(k==0):
                    return arr[i]

        return ""