class Solution(object):
    def runningSum(self, nums):
        seen=[]
        num=0
        for i in nums:
            num+=i
            seen.append(num)
        return seen
        