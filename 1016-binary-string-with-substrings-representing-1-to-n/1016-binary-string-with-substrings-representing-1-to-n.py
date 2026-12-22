class Solution:
    def queryString(self, s: str, n: int) -> bool:
        if n>2047:
            return False
        seen=set()
        Length=len(s)
        for i in range(Length):
            if s[i]=='0':
                continue
            num=0
            for j in range(i,Length):
                num = (num<<1)|int (s[j])
                if num> n:
                    break
                seen.add(num)
        return len(seen)==n