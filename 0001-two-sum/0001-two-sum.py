class Solution:
    def twoSum(self, nums: list[int], target: int) -> list[int]:
        
        # key = value seen so far, value = index
        hashMap = {}

        for x in range(len(nums)):
            complement = target - nums[x]

            if complement in hashMap:
                return [x, hashMap[complement]]
            
            hashMap[nums[x]] = x

        return []