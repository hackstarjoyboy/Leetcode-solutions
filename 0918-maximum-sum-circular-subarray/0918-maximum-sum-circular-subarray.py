class Solution:
    def maxSubarraySumCircular(self, nums: list[int]) -> int:
        total=0
        cmax=0
        maxSum=nums[0]
        cmin=0
        minSum=nums[0]
        
        for x in nums:
            cmax=max(x,cmax+x)
            maxSum=max(maxSum,cmax)

            cmin=min(x,cmin+x)
            minSum=min(minSum,cmin)
            total+=x
        if maxSum<0:
            return maxSum
        return max(maxSum,total-minSum)