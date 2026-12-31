class Solution:
    def getConcatenation(self, nums: List[int]) -> List[int]:
        l = len(nums)
        l2 = l * 2
        n = [0] * l2
        count = 0

        for i in range(l2):
            if count == l:
                count = 0
            n[i] = nums[count]
            count = count + 1
        return n
