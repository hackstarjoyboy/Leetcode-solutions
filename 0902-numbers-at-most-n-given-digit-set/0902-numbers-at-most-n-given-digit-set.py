class Solution:
    def atMostNGivenDigitSet(self, digits: list[str], n: int) -> int:
        s=str(n);
        k=len(s)
        d=len(digits)

        total=sum(d**length for length in range(1,k))

        for i,target in enumerate(s):
            smaller=sum(1 for c in digits if c<target)
            total += smaller*(d**(k-1-i))

            if target not in digits:
                return total
        return total+1