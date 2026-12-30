class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        #given int target, return the indices i and j such that nums[i] + nums[j] == target
        index = {}
        for i in range(len(nums)):
            want = target - nums[i]
            if ((want) in index and index[want] != i):
                return [index[want], i]
            index[nums[i]] = i