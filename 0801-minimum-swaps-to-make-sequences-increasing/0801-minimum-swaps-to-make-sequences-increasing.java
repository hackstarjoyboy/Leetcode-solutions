class Solution {
    public int minSwap(int[] nums1, int[] nums2) {
        int n=nums1.length;
        int keep=0;
        int swap=1;
        for(int i=1;i<n;i++){
            int nextKeep=Integer.MAX_VALUE;
            int nextswap=Integer.MAX_VALUE;
            if(nums1[i-1]<nums1[i]&&nums2[i-1]<nums2[i]){
                nextKeep=keep;
                nextswap=swap+1;
            }
            if(nums1[i-1]<nums2[i]&&nums2[i-1]<nums1[i]){
                nextKeep=Math.min(nextKeep,swap);
                nextswap=Math.min(nextswap,keep+1);
            }
            keep=nextKeep;
            swap=nextswap;
        }   
        return Math.min(keep,swap);
    }
}