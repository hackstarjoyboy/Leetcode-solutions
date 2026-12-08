impl Solution {
    pub fn rotated_digits(n: i32) -> i32 {
        let n_usize=n as usize;
        let mut dp=vec![0u8;n_usize+1];
        let mut count=0;
        for i in 0..=n_usize{
            if i<10{
                match i{
                    0|1|8=>dp[i]=1,
                    2|5|6|9=>{
                        dp[i]=2;
                        count+=1;
                    }
                    _=>{}
                }
            }else{
                let a=dp[i/10];
                let b=dp[i%10];
                if a==1 && b==1{
                    dp[i]=1;
                }else if a>=1 && b>=1{
                    dp[i]=2;
                    count+=1;
                }
            }
        }
        count
    }
}