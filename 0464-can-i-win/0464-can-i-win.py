class Solution:
    def canIWin(self, maxChoosableInteger: int, desiredTotal: int) -> bool:
       if desiredTotal<=0:
         return True
       total_sum = maxChoosableInteger *(maxChoosableInteger+1)//2
       if total_sum < desiredTotal:
          return False
       memo = [0] * (1<< maxChoosableInteger)

       def can_win(mask : int , remaining : int)-> bool:
        if memo[mask]!=0:
            return memo[mask]==1
        for i in range(1,maxChoosableInteger+1):
            bit =1 <<(i-1)
            if not (mask & bit):
                if i >= remaining or not can_win(mask |bit,remaining-i):
                    memo[mask]=1
                    return True
        memo[mask]=-1
        return False

       return can_win(0,desiredTotal)     