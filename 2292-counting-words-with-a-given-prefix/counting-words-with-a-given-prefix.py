class Solution:
    def prefixCount(self, words: list[str], pref: str) -> int:
        count = 0
        n=len(pref)
        
        for i in words :
            if i[0:n]==pref:
                count += 1
        return count