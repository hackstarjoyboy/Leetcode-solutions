impl Solution {
    pub fn delete_and_earn(nums: Vec<i32>) -> i32 {
        let max_val =*nums.iter().max().unwrap_or(&0)as usize;
        let mut points=vec![0;max_val+1];
        for &num in &nums{
            points[num as usize]+=num;
        }
        let(mut prev2,mut prev1)=(0,0);
        for val in points{
            let curr =prev1.max(prev2+val);
            prev2=prev1;
            prev1=curr;
        }
        prev1
    }
}