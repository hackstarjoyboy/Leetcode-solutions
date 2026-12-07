#include<stdlib.h>
int deleteAndEarn(int* nums, int numsSize) {
    int maxVal=0;
    for(int i=0;i<numsSize;i++){
        if(nums[i]>maxVal){
            maxVal=nums[i];
        }

    }
    int* points =(int*)calloc(maxVal+1,sizeof(int));
    for(int i=0;i<numsSize;i++){
        points[nums[i]]+=nums[i];
    }
    int prev2=0;
    int prev1=0;
    for(int i=0;i<=maxVal;i++){
        int curr=prev1>(prev2+points[i])? prev1:(prev2+points[i]);
        prev2=prev1;
        prev1=curr;
    }
    free(points);
    return prev1;
}