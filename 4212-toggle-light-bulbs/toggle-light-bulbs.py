class Solution(object):
    def toggleLightBulbs(self, bulbs):
        """
        :type bulbs: List[int]
        :rtype: List[int]
        """
        arr=[]
        for i in bulbs:
            if bulbs.count(i)%2 !=0:
                arr.append(i)
        return sorted(list(set(arr)))