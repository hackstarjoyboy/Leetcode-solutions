#include<stdbool.h>
#include<stdint.h>
#include<stdlib.h>
bool splitArraySameAverage(int* nums, int numsSize) {
     if(numsSize==1)return false;
     int totalSum=0;
     for(int i=0;i<numsSize;i++){
        totalSum+=nums[i];
     }
     int half=numsSize/2;
     bool possible=false;
     for(int k=1;k<=half;k++){
        if((totalSum*k)%numsSize==0){
            possible=true;
            break;
        }
     }
     if(!possible)return false;
     uint32_t* dp=(uint32_t*)calloc(totalSum+1,sizeof(uint32_t));
     dp[0]=1U;
     for(int i=0;i<numsSize;i++){
        int num=nums[i];
        for(int s=totalSum;s>=num;s--){
            dp[s]|=(dp[s-num]<<1);
        }
     }
     bool result=false;
     for(int k=1;k<=half;k++){
        if((totalSum*k)%numsSize==0){
            int targetSum=(totalSum*k)/numsSize;
            if((dp[targetSum]&(1U<<k))!=0){
                result=true;
                break;
            }
        }
     }
     free(dp);
     return result;
}