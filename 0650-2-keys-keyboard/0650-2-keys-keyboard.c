#include<stdlib.h>
int minSteps(int n) {
int* dp=(int*)calloc(n+1,sizeof(int));

for(int i=2;i<=n;i++){
    dp[i]=i;
    for(int j=2;j*j<=i;j++){
        if(i%j==0){
            int cand1=dp[j]+i/j;
            int cand2=dp[i/j]+j;
            if(cand1 < dp[i] ) dp[i]=cand1;
            if(cand2<dp[i])dp[i]=cand2;
        }
    }
}
int ans=dp[n];
free(dp);
return ans;
}