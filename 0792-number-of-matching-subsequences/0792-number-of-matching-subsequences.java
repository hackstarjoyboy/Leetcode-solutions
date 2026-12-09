class Solution {
    public int numMatchingSubseq(String s, String[] words) {
         @SuppressWarnings("unckecked")
         Deque<Integer>[] buckets=new ArrayDeque[26];
         for(int i=0;i<26;i++){
            buckets[i]=new ArrayDeque<>();
         }
         for(int i=0;i<words.length;i++){
            buckets[words[i].charAt(0)-'a'].addLast(i<<16);
         }
         int count=0;
         for(int i=0;i<s.length();i++){
            int bucketsIdx=s.charAt(i)-'a';
            int size=buckets[bucketsIdx].size();
            while(size-->0){
                int state =buckets[bucketsIdx].pollFirst();
                int wordIdx=state>>>16;
                int charIdx=(state & 0xFFFF)+1;
                if(charIdx==words[wordIdx].length()){
                    count++;
                }else{
                    int nextBucket=words[wordIdx].charAt(charIdx)-'a';
                    buckets[nextBucket].addLast((wordIdx<<16)|charIdx);
                }
            }
         }
         return count;
    }
}