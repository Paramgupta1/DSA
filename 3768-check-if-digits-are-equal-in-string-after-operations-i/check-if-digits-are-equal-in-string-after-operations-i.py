class Solution:
    def hasSameDigits(self, s: str) -> bool:
        while(len(s)>2):
            temp = s
            s=""
            for i in range(len(temp)-1):
                s=s+str((int(temp[i])+int(temp[i+1]))%10)

        if(s[0]==s[1]):
            return True
        return False