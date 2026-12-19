class Solution:
    def isPrefixString(self, s: str, words: list[str]) -> bool:
        str=""
        for w in words:
            str+=w
            if(str==s):
                return True
            if(len(str)>=len(s)):
                return False
        return False