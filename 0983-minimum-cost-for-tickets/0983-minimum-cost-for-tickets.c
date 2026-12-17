#include<stdlib.h>

static inline int min_int(int a,int b){
    return a<b ?a:b;
}
static inline int max_int(int a,int b){
    return a>b?a:b;
}

int mincostTickets(int* days, int daysSize, int* costs, int costsSize) {
    int lastDay =days[daysSize-1];

    int* dp=(int*)calloc(lastDay+1,sizeof(int));
    int idx=0;


    for(int d=1;d<=lastDay;d++){
        if(d<days[idx]){
            dp[d]=dp[d-1];
        }else{
            int cost1=dp[d-1]+costs[0];
            int cost7=dp[max_int(0,d-7)]+costs[1];
            int cost30=dp[max_int(0,d-30)]+costs[2];
            dp[d]=min_int(cost1,min_int(cost7,cost30));
            idx++;
        }
    }
    int ans=dp[lastDay];
    free(dp);
    return ans;
}