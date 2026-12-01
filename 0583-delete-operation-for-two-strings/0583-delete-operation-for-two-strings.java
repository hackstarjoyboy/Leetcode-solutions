class Solution {
    public int minDistance(String word1, String word2) {
 int m=word1.length(),n=word2.length();
 int[] dp=new int[n+1];

 for(int i=1;i<=m;i++){
    int prevDiag=0;
    for(int j=1;j<=n;j++){
        int temp= dp[j];
        if(word1.charAt(i-1)==word2.charAt(j-1)){
            dp[j]=prevDiag+1;

        }else{
            dp[j]=Math.max(dp[j],dp[j-1]);
        }
        prevDiag =temp;

    }
   }
 return m+n-2*dp[n];
    }
}