#include<limits.h>
#include<stdlib.h>
static inline int min_int(int a,int b){
    return a<b?a:b;
}


int mergeStones(int* stones, int stonesSize, int k) {
    int n=stonesSize;
    if((n-1)%(k-1)!=0){
        return -1;
    }
    int* prefix=(int*)calloc(n+1,sizeof(int));
    for(int i=0;i<n;i++){
        prefix[i+1]=prefix[i]+stones[i];

    }
    int dp[30][30]={0};

    for(int len=k;len<=n;len++){
        for(int i=0;i+len<=n;i++){
            int j=i+len-1;
            dp[i][j]=INT_MAX;

            for(int mid=i;mid<j;mid+=k-1){
                dp[i][j]=min_int(dp[i][j],dp[i][mid]+dp[mid+1][j]);
            }
            if((j-i)%(k-1)==0){
                dp[i][j]+=prefix[j+1]-prefix[i];
            }
        }
    }
    free(prefix);
    return dp[0][n-1];
}