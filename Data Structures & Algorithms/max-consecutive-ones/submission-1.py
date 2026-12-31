class Solution:
    def findMaxConsecutiveOnes(self, nums: List[int]) -> int:
        l = len(nums)

        maxCount = 0
        count = 0

        for i in range(l):
            if nums[i] == 1:
                count = count + 1
            elif nums[i] == 0:
                if count > maxCount:
                    maxCount = count
                count = 0  
        
        if count > maxCount:
            maxCount = count
        return maxCount