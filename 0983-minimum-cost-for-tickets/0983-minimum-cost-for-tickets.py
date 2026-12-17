class Solution:
    def mincostTickets(self, days: list[int], costs: list[int]) -> int:
        last_day=days[-1]
        dp=[0]*(last_day+1)
        idx=0

        for d in range(1,last_day+1):
            if d<days[idx]:
                dp[d]=dp[d-1]
            else:
                dp[d]=min(
                    dp[d-1]+costs[0],
                    dp[max(0,d-7)]+costs[1],
                    dp[max(0,d-30)]+costs[2],
                )
                idx+=1
        return dp[last_day]