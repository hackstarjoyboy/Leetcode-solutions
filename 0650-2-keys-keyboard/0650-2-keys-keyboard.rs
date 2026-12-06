impl Solution {
    pub fn min_steps(mut n: i32) -> i32 {
        let mut steps=0;
        let mut d=2;
        while d*d<=n{
            while n%d==0{
                steps+=d;
                n /= d;
            }
            d+=1;
        }
        if n>1{
            steps+=n;
        }
        steps
    }
}