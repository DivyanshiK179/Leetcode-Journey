class Solution:
    def findCenter(self, edges: list[list[int]]) -> int:
        n=len(edges)
        a=edges[0][0]
        b=edges[0][1]
        for i in range(1,n):
            for j in range(n):
                if(edges[i][j]==a):
                    return a
                elif(edges[i][j]==b):
                    return b
        return -1