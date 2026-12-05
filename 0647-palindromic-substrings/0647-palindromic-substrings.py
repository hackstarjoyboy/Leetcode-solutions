class Solution:
    def countSubstrings(self, s: str) -> int:
        n=len(s)
        count=0
        def expand(left: int,right:int)->int:
            res=0
            while left>=0 and right <n and s[left]==s[right]:
                res+=1
                left-=1
                right+=1
            return res
        for i in range(n):
            count+=expand(i,i)
            count+=expand(i,i+1)
        return count