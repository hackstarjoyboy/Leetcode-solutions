impl Solution {
    pub fn split_array_same_average(nums: Vec<i32>) -> bool {
        let n=nums.len();
        if n==1{
            return false;
        }
        let total_sum:usize=nums.iter().map(|&x|x as usize).sum();
        let half=n/2;
        if !(1..=half).any(|k| (total_sum*k)%n==0){
            return false;
        }
        let mut dp=vec![0u32;total_sum+1];
        dp[0]=1;
        for &num in &nums{
            let num =num as usize;
            for s in (num..=total_sum).rev(){
                dp[s]|=dp[s-num]<<1;
            }
        }
        for k in 1..=half{
            if(total_sum*k)%n==0{
                let target_sum=(total_sum*k)/n;
                if(dp[target_sum]&(1u32<<k))!=0{
                    return true;
                }
            }
        }
        false
    }
}