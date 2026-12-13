class Solution {
    public int atMostNGivenDigitSet(String[] digits, int n) {
         String s=String.valueOf(n);
         int k=s.length();
         int d=digits.length;
         int[] powD=new int[k+1];
         powD[0]=1;
         for(int i=1;i<=k;i++){
            powD[i]=powD[i-1]*d;
         }
         int total=0;
         for(int len=1;len<k;len++){
            total+=powD[len];
         }
         for(int i=0;i<k;i++){
            char target=s.charAt(i);
            boolean hasExactMatch=false;
            for(String digit:digits){
                char c=digit.charAt(0);
                if(c<target){
                    total+=powD[k-1-i];
                }else if(c==target){
                    hasExactMatch=true;
                }
            }
            if(!hasExactMatch){
                return total;
            }

         }
         return total+1;
    }
}