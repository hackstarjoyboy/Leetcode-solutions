class Solution:
    def sumSubarrayMins(self, arr: list[int]) -> int:
        mod=10**9+7
        stack=[]
        total=0
        n=len(arr)

        for i in range(n+1):
            currval=0 if i==n else arr[i]
            while stack and arr[stack[-1]]>=currval:

              mid=stack.pop()
              prevLess=stack[-1] if stack else -1
              total = (total + arr[mid]* (mid-prevLess)*(i-mid))%mod
            stack.append(i)
        return total