#include <stdio.h>
#include<stdlib.h>

char* optimalDivision(int* nums, int numsSize) {
    char* res =(char*)malloc(100*sizeof(char));
    if(numsSize==1){
        sprintf(res,"%d",nums[0]);
        return res;
    }
    if(numsSize==2){
        sprintf(res,"%d/%d",nums[0],nums[1]);
        return res;
    }
    int pos=sprintf(res,"%d/(%d",nums[0],nums[1]);
    for(int i=2;i<numsSize;i++){
        pos+=sprintf(res+pos,"/%d",nums[i]);
    }
    sprintf(res+pos,")");
    return res;
}