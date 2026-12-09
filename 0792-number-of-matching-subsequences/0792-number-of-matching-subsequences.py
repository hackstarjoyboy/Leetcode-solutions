class Solution:
    def numMatchingSubseq(self, s: str, words: list[str]) -> int:
        buckets=defaultdict(list)
        for word in words:
            it=iter(word)
            buckets[next(it)].append(it)

        count=0
        for ch in s:
            waiting=buckets.pop(ch,())
            for it in waiting:
                nxt=next(it,None)
                if nxt is None:
                    count+=1
                else:
                    buckets[nxt].append(it)
        return count