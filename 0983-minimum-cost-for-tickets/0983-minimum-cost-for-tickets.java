class Solution {
    public int mincostTickets(int[] days, int[] costs) {
          int lastDay=days[days.length-1];
          int[] dp=new int[lastDay+1];
          int idx=0;

          for(int d=1;d<=lastDay;d++){
            if(d<days[idx]){
                dp[d]=dp[d-1];

            }else{
                int cost1=dp[d-1]+costs[0];
                int cost7=dp[Math.max(0,d-7)]+ costs[1];
                int cost30=dp[Math.max(0,d-30)]+costs[2];
                dp[d]=Math.min(cost1,Math.min(cost7,cost30));
                idx++;
            }
          }
          return dp[lastDay];
    }
}