class Solution:
    def countArrangement(self, n: int) -> int:
        totalMasks = 1<<n
        dp = [0]*totalMasks
        dp[0]=1
        for mask in range (totalMasks):
            if dp[mask]==0:
                continue
            pos = mask.bit_count()+1
            for num in range (1,n+1):
                bit =1<<(num-1)
                if not (mask & bit) and (num % pos==0 or pos % num==0):
                    dp[mask|bit]+=dp[mask]
        return dp[totalMasks-1]