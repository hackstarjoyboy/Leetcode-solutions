impl Solution {
    pub fn num_matching_subseq(s: String, words: Vec<String>) -> i32 {
        let mut pos:Vec<Vec<usize>> =vec![Vec::new();26];
        for(i ,&b) in s.as_bytes().iter().enumerate(){
            pos[(b-b'a')as usize].push(i);
        }
        let mut count=0;
        for word in words{
            let mut prev:isize=-1;
            let mut ok=true;
            for &b in word.as_bytes(){
                let list=&pos[(b-b'a')as usize];
                let target=(prev+1)as usize;
                let idx=list.partition_point(|&x|x<target);
                if idx==list.len(){
                    ok=false;
                    break;
                }
                prev=list[idx]as isize;

            }
            if ok{
                count+=1;
            }
        }
        count
    }
}