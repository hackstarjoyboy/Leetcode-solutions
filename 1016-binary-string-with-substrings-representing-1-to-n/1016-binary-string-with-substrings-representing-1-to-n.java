class Solution {
    public boolean queryString(String s, int n) {
          if(n>2047){
            return false;
          }
          Set<Integer> seen=new HashSet<>();
          int len=s.length();
    
          for(int i=0;i<len;i++){
            if(s.charAt(i)=='0')
                 continue;
          int num=0;
          for(int j=i;j<len;j++){
          num=(num <<1)|(s.charAt(j)-'0');
          if(num>n){
            break;
          }
          seen.add(num);
          
          
          }
          }
          return seen.size()==n;
    }
}