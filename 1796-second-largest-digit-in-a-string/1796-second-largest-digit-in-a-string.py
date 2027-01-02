class Solution:
    def secondHighest(self, s: str) -> int:
        max_dig=-1
        sec_max=-1
        for ch in s:
            if(ch>='0' and ch<='9'):
                cur=int(ch)
                if(cur>max_dig):
                    sec_max=max_dig
                    max_dig=cur
                elif(cur>sec_max and cur<max_dig):
                    sec_max=cur
        return sec_max