class Solution:
    def replaceDigits(self, s: str) -> str:
        chars=list(s)
        n=len(chars)
        for i in range(n):
            if(i%2==1):
                chars[i]=chr(ord(chars[i-1])+int(chars[i]))
        return "".join(chars)