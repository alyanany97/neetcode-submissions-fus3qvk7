class Solution:
    def longestConsecutive(self, nums: List[int]) -> int:
        
        res = 0

        count = set(nums)

        for num in nums:
            streak = 0
            count.add(num)

            if num - 1 not in count:
                while num in count:
                    streak+=1
                    num+=1
            
            res = max(res, streak)
        
        return res
                
