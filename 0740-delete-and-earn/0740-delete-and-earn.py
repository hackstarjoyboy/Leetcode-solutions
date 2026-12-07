class Solution:
    def deleteAndEarn(self, nums: list[int]) -> int:
         max_val=max(nums)
         points=[0]*(max_val+1)
         for num in nums:
            points[num]+=num
         prev2,prev1=0,0
         for val in points:
             prev2,prev1=prev1,max(prev1,prev2+val)
         return prev1