impl Solution {
    pub fn min_swap(nums1: Vec<i32>, nums2: Vec<i32>) -> i32 {
        let mut keep=0;
        let mut swap=1;

        for i in 1..nums1.len(){
            let mut next_keep=i32::MAX;
            let mut next_swap=i32::MAX;

            if nums1[i-1]<nums1[i] && nums2[i-1]<nums2[i]{
                next_keep=keep;
                next_swap=swap+1;
            }
            if nums1[i-1]<nums2[i] && nums2[i-1]<nums1[i]{
                next_keep=next_keep.min(swap);
                next_swap=next_swap.min(keep+1);
            }
            keep=next_keep;
            swap=next_swap;
       
        }
        keep.min(swap)
    }
}