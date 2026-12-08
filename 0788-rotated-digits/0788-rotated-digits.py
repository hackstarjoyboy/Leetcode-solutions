from functools import cache
class Solution:
    def rotatedDigits(self, n: int) -> int:
        digits=list(map(int,str(n)))
        valid_digits=(0,1,2,5,6,8,9)
        diff_digits={2,5,6,9}

        @cache
        def dfs(pos:int,tight:bool,has_diff:bool)->int:
            if pos==len(digits):
                return 1 if has_diff else 0
            limit = digits[pos] if tight else 9
            total=0
            for d in valid_digits:
                if d>limit:
                    break
                total +=dfs(
                    pos+1,
                    tight and(d==limit),
                    has_diff or(d in diff_digits)
                )
            return total
        return dfs(0,True,False)