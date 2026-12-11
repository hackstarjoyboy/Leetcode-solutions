class Solution {
    public boolean splitArraySameAverage(int[] nums) {
        int n = nums.length;
        if (n == 1)
            return false;

        int totalSum = 0;
        for (int num : nums)
            totalSum += num;

        int half = n / 2;

        boolean possible = false;
        for (int k = 1; k <= half; k++) {
            if ((totalSum * k) % n == 0) {
                possible = true;
                break;
            }

        }
        if (!possible)
            return false;

        int[] dp = new int[totalSum + 1];
        dp[0] = 1;
        for (int num : nums) {
            for (int s = totalSum; s >= num; s--) {
                dp[s] |= (dp[s - num] << 1);
            }
        }
        for (int k = 1; k <= half; k++) {
            if ((totalSum * k) % n == 0) {
                int targetSum = (totalSum * k) / n;
                if ((dp[targetSum] & (1 << k)) != 0) {
                    return true;
                }
            }
        }
        return false;
    }
}