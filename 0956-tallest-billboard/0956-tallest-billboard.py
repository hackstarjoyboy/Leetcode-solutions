class Solution:
    def tallestBillboard(self, rods: list[int]) -> int:
        dp={0:0}

        for r in rods:
            curr=dp.copy()
            for diff,y in dp.items():
               curr[diff+r]=max(curr.get(diff+r,0),y)

               newDiff=abs(diff-r)
               curr[newDiff]=max(curr.get(newDiff,0),y+min(diff,r))
            dp=curr
        return dp[0]