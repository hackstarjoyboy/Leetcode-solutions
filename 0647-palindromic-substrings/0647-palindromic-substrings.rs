impl Solution {
    pub fn count_substrings(s: String) -> i32 {
      let bytes =s.as_bytes();
      let n=bytes.len()  as i32;
      let mut count=0;
      let expand= | mut left:i32 ,mut right: i32|->i32{
        let mut res =0;
        while left >=0 && right <n && bytes[left as usize]==bytes[right as usize]{
            res+=1;
            left-=1;
            right+=1;
        }
        res
      } ;
      for i in 0..n{
        count +=expand(i,i);
        count+=expand(i,i+1);
      }
      count
}    
}