class Solution(object):
    def runningSum(self, nums):
        """
        :type nums: List[int]
        :rtype: List[int]
        """
        seen=[]
        num=0
        for i in nums:
            num+=i
            seen.append(num)
        return seen
        