class Solution {
    public int numDupDigitsAtMostN(int n) {
        List<Integer> digits=new ArrayList<>();
        for(int x=n+1;x>0;x/=10){
            digits.add(x%10);
        }
        Collections.reverse(digits);
        int len=digits.size();
        int unique=0;

        for(int i=1;i<len;i++){
            unique+=9*perm(9,i-1);
        }
        int useMask=0;
        for(int i=0;i<len;i++){
            int d=digits.get(i);
            int start=(i==0)?1:0;

            for(int x=start;x<d;x++){
                if((useMask &(1<<x))==0){
                    unique+=perm(9-i,len-i-1);
                }
            }
            if((useMask &(1<<d))!=0){
                break;
            }
            useMask|=(1<<d);
        }
    
        return n-unique;
    }
        private int perm(int m,int k){
            int res=1;
            for(int i=0;i<k;i++){
                res*=(m-i);
            }
            return res;
        }
    
}