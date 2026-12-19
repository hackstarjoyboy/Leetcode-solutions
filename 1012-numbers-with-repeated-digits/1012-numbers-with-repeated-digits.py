import math
class Solution:
    def numDupDigitsAtMostN(self, n: int) -> int:
        digits=[int(ch) for ch in str(n+1)]
        length= len(digits)
        unique=0

        for i in  range(1,length):
            unique+=9* math.perm(9,i-1)
        used=set()
        for i ,d in enumerate(digits):
            start=1 if i==0 else 0
            for x in range(start,d):
                if x  not in used:
                    unique+=math.perm(9-i,length-i-1)
            if d in used:
                  break
            used.add(d)
            
        return n-unique