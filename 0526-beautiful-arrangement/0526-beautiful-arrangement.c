#include<string.h>
int countArrangement(int n) {
    int totalMasks=1<<n;
    int dp[1<<15];
    memset(dp,0,totalMasks* sizeof(int));
    dp[0]=1;
    for(int mask=0;mask<totalMasks;mask++){
        if (dp[mask]==0 )continue;
        int pos = __builtin_popcount(mask)+1;
        for( int num =1; num<= n; num++){
            int bit =1<<(num-1);
            if((mask & bit)==0 && (num % pos ==0|| pos % num ==0)){
                dp[mask | bit]+=dp[mask];
            }
        }
    }
    return dp[totalMasks-1];
}