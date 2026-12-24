class Solution(object):
    def pivotIndex(self, nums):
        tot=sum(nums)
        left=0
        for i in range(len(nums)):
            right=tot-left-nums[i]
            if left==right:
                return i
            left+=nums[i]
        return -1

        