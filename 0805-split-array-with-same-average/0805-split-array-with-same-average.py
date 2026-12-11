class Solution:
    def splitArraySameAverage(self, nums: list[int]) -> bool:
        n=len(nums)
        if n==1:
           return False
        total=sum(nums)
        b=[n*x-total for x in nums]
        mid=n//2
        left_sums=set()
        for x in b[:mid]:
            new_sums={x}|{s+x for s in left_sums}
            if 0 in new_sums:
                 return True
            left_sums |=new_sums

        right_sums=set()
        right_half=b[mid:]
        total_right=sum(right_half)

        for x in right_half:
            new_sums={x}|{s+x for s in right_sums}
            for s in new_sums:
                if s==0 or(-s in left_sums and s!=total_right):
                    return True
            right_sums|=new_sums
        return False