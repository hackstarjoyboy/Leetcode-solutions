class Solution:
    def longestMountain(self, arr: list[int]) -> int:
        maxLen=0
        up=down=0
        for i in range(1,len(arr)):
            if((down>0 and arr[i]>arr[i-1]) or arr[i]==arr[i-1]):
                up=down=0
            if arr[i]>arr[i-1]:
                up+=1
            elif arr[i]<arr[i-1]:
                down+=1
            if up>0 and down>0:
                maxLen=max(maxLen,up+down+1)
        return maxLen