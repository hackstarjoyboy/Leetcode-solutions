#include<stdlib.h>
int longestArithSeqLength(int* nums, int numsSize) {
    const int OFFSET=500;
    const int WIDTH=1001;

    int* dp=(int*)calloc((size_t)numsSize*WIDTH,sizeof(int));
    int maxLen=2;

    for(int i=0;i<numsSize;i++){
        for(int j=0;j<i;j++){
            int diff=nums[i]-nums[j]+OFFSET;
            int prev=dp[j*WIDTH+diff];
            int curr=(prev>0 ? prev+1:2);
            dp[i*WIDTH+diff]=curr;
             if(curr>maxLen){
                maxLen=curr;
             }
        }
    }
    free(dp);
    return maxLen;
}