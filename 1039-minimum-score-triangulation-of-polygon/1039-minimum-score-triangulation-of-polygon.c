#include <limits.h>
#include <stdlib.h>

int minScoreTriangulation(int* values, int valuesSize) {
    int n = valuesSize;
    int* dp = (int*)calloc((size_t)n * n, sizeof(int));

    for (int len = 2; len < n; len++) {
        for (int i = 0; i + len < n; i++) {
            int j = i + len;
            int minScore = INT_MAX;

            for (int k = i + 1; k < j; k++) {
                int score = dp[i * n + k] + dp[k * n + j] +
                            values[i] * values[k] * values[j];
                if (score < minScore) {
                    minScore = score;
                }
            }

            dp[i * n + j] = minScore;
        }
    }

    int result = dp[0 * n + (n - 1)];
    free(dp);
    return result;
}