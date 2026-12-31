from typing import List

class Solution:
    def numMovesStonesII(self, stones: List[int]) -> List[int]:
        stones.sort()
        n = len(stones)

        max_moves = max(
            stones[n - 1] - stones[1],
            stones[n - 2] - stones[0]
        ) - (n - 2)

        min_moves = n
        i = 0

        for j in range(n):
            while stones[j] - stones[i] + 1 > n:
                i += 1

            already_placed = j - i + 1

            # Edge case: n - 1 consecutive stones with 1 outlier
            if already_placed == n - 1 and stones[j] - stones[i] + 1 == n - 1:
                min_moves = min(min_moves, 2)
            else:
                min_moves = min(min_moves, n - already_placed)

        return [min_moves, max_moves]