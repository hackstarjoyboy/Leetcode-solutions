impl Solution {
    pub fn min_steps( n: i32) -> i32 {
    let n= n as usize;
    let mut dp= vec![0;n+1];


   for i in 2..=n{
    dp[i]=i as i32;
    let mut j=2;
    while j*j<=i{
        if i%j==0{
            let cand1=dp[j]+(i/j) as i32;
            let cand2=dp[i/j]+j as i32;
            dp[i]=dp[i].min(cand1).min(cand2);
        }
   j+=1;
    }   
    
    }

 dp[n]
    }
    }