#include<limits.h>
static inline int min(int a,int b){
    return a<b?a:b;
}
int minSwap(int* nums1, int nums1Size, int* nums2, int nums2Size) {
    int keep=0;
    int swap=1;
    for(int i=1;i<nums1Size;i++){
        int nextKeep=INT_MAX;
        int nextswap=INT_MAX;
        
        if(nums1[i-1]<nums1[i] && nums2[i-1]<nums2[i]){
            nextKeep=keep;
            nextswap=swap+1;
        }
        if(nums1[i-1]<nums1[i] && nums2[i-1]<nums2[i]){
            nextKeep=keep;
            nextswap=swap+1;
        }
        if(nums1[i-1]<nums2[i] && nums2[i-1]<nums1[i]){
            nextKeep=min(nextKeep,swap);
            nextswap=min(nextswap,keep+1);

        }
        keep=nextKeep;
        swap=nextswap;
    }
    return min(keep,swap);
}