class Solution:
    def minSteps(self, n: int) -> int:
        steps=0
        d=2
        while d*d <= n:
            while n%d==0:
                steps+=d
                n//=d
            d+=1
        if n>1:
            steps+=n
        return steps