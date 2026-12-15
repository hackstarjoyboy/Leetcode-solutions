static inline int max_int(int a,int b){
    return a>b?a:b;
}
static inline int min_int(int a,int b){
    return a>b?b:a;
}
int maxSubarraySumCircular(int* nums, int numsSize) {
    int totalSum=0;
    int curMax=0,maxsum=nums[0];
    int curMin=0,minSum=nums[0];

    for(int i=0;i<numsSize;i++){
        int x=nums[i];
        curMax=max_int(x,curMax+x);
        maxsum=max_int(maxsum,curMax);

        curMin=min_int(x,curMin+x);
        minSum=min_int(minSum,curMin);
        totalSum+=x;
    }
    if(maxsum<0){
        return maxsum;
    }
    return max_int(maxsum,totalSum-minSum);
}