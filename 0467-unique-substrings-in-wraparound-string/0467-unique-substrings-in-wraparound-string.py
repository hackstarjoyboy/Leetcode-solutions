class Solution:
    def findSubstringInWraproundString(self, s: str) -> int:
        max_len =[0] * 26
        curr_len =0
        for i ,ch in enumerate(s):
            if i > 0 and (ord(ch)-ord(s[i-1]))% 26 ==1:
                curr_len+=1
            else :
                curr_len=1
            idx = ord(ch)-ord('a')
            if curr_len > max_len[idx]:
                max_len[idx]=curr_len

        return sum(max_len)