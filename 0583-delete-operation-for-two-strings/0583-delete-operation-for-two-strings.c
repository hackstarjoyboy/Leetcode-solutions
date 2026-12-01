#include<string.h>
int minDistance(char* word1, char* word2) {
    int m=strlen(word1);
    int n=strlen(word2);
    int dp[501]={0};
    for(int i=1;i<=m;i++){
        int prevDiag=0;
        for(int j=1;j<=n ;j++){
            int temp =dp[j];
            if(word1[i-1]==word2[j-1]){
                dp[j]=prevDiag+1;
            }else if(dp[j-1]>dp[j]){
                dp[j]=dp[j-1];
            }
            prevDiag= temp;
        }
    }
    return m+n-2*dp[n];
}