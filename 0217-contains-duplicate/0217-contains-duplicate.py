class Solution:
    def containsDuplicate(self, nums: list[int]) -> bool:

        hashSet = set()

        for num in nums:
            hashSet.add(num)

        return not(len(hashSet) == len(nums))