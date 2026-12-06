class Solution:
    def minSteps(self, n: int) -> int:
       dp=[0]*(n+1)
       for i in range(2,n+1):
          dp[i]=i
          j=2
          while j*j<=i:
            if i%j==0:
                dp[i]=min(dp[i],dp[j]+i//j,dp[i//j]+j)
            j+=1
       return dp[n]