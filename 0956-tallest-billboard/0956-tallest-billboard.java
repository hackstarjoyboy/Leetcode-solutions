class Solution {
    public int tallestBillboard(int[] rods) {
         int totalSum=0;
         for(int r: rods){
            totalSum+=r;
         }
         int[] dp=new int[totalSum+1];
         Arrays.fill(dp,-1);
         dp[0]=0;

         int maxDiff=0;

         for(int r:rods){
            int[] curr=dp.clone();

            for(int diff=0;diff<=maxDiff;diff++){
                if(dp[diff]<0)continue;
                int y=dp[diff];
                curr[diff+r]=Math.max(curr[diff+r],y);

                int newDiff=Math.abs(diff-r);
                curr[newDiff]=Math.max(curr[newDiff],y+Math.min(diff,r));

            }
            dp=curr;
            maxDiff+=r;
         }
         return dp[0];
    }
}