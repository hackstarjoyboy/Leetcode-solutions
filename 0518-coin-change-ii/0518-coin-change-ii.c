#include<string.h>
int change(int amount, int* coins, int coinsSize) {
    unsigned long long dp[5001];
    memset(dp,0,(amount+1)* sizeof(unsigned long long));
    dp[0]=1;
    for( int i=0;i<coinsSize;i++){
        int coin=coins[i];
        for(int j=coin;j<=amount;j++){
            dp[j]+=dp[j-coin];
        }
    }
    return (int)dp[amount];
}