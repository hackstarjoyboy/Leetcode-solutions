from typing import List
class Solution:
    def longestArithSeqLength(self, nums: list[int]) -> int:
        n=len(nums)
        dp=[[0]* 1001 for _ in range(n)]
        max_len=2

        for i in range(n):
            for j in range(i):
                diff=nums[i]-nums[j]+500
                curr=dp[j][diff]+1 if dp[j][diff]>0 else 2
                dp[i][diff]=curr
                if curr> max_len:
                    max_len=curr
        return max_len 