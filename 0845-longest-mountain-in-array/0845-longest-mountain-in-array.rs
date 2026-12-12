impl Solution {
    pub fn longest_mountain(arr: Vec<i32>) -> i32 {
        let mut maxLen=0;
        let mut up=0;
        let mut down=0;
         for i in 1..arr.len(){
            if(down >0 && arr[i]>arr[i-1])|| arr[i]==arr[i-1]{
                up=0;
                down=0;

            }
            if arr[i]>arr[i-1] {
                up+=1;
            }else if arr[i]<arr[i-1]{
                down+=1;
            }
            if up>0 && down >0{
                maxLen=maxLen.max(up+down+1);
            }      
       }
       maxLen
    }
}