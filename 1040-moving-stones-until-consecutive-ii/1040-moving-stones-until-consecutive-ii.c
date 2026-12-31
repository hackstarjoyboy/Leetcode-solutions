/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
#include <stdlib.h>

static int cmpInt(const void* a, const void* b) {
    int x = *(const int*)a;
    int y = *(const int*)b;
    return (x > y) - (x < y); // overflow-safe comparison
}

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* numMovesStonesII(int* stones, int stonesSize, int* returnSize) {
    qsort(stones, (size_t)stonesSize, sizeof(int), cmpInt);
    int n = stonesSize;

    // Maximum moves
    int leftSpan = stones[n - 1] - stones[1];
    int rightSpan = stones[n - 2] - stones[0];
    int maxMoves = (leftSpan > rightSpan ? leftSpan : rightSpan) - (n - 2);

    // Minimum moves: sliding window of span <= n
    int minMoves = n;
    int i = 0;

    for (int j = 0; j < n; j++) {
        while (stones[j] - stones[i] + 1 > n) {
            i++;
        }

        int alreadyPlaced = j - i + 1;

        if (alreadyPlaced == n - 1 && stones[j] - stones[i] + 1 == n - 1) {
            if (2 < minMoves) {
                minMoves = 2;
            }
        } else {
            int moves = n - alreadyPlaced;
            if (moves < minMoves) {
                minMoves = moves;
            }
        }
    }

    int* result = (int*)malloc(2 * sizeof(int));
    result[0] = minMoves;
    result[1] = maxMoves;
    *returnSize = 2;
    return result;
}