class Solution:
    def findErrorNums(self, nums: list[int]) -> list[int]:
        counts = [0] * (len(nums) + 1)
        for num in nums:
            counts[num] = counts[num] + 1


        output = [0, 0]
        for i, count in enumerate(counts):
            if count == 2:
                output[0] = i
            elif count == 0:
                output[1] = i


        return output 