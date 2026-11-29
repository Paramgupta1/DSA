class Solution:
    def minElement(self, nums: List[int]) -> int:
        li=[]
        for i in nums:
            sum = 0
            while(i>0):
                sum = sum + i%10
                i=i//10
            li.append(sum)
        return min(li)