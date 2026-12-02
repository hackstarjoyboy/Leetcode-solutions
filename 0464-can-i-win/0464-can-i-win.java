class Solution {
    public boolean canIWin(int maxChoosableInteger, int desiredTotal) {
        if(desiredTotal<=0) return true;
        int totalSum = maxChoosableInteger *(maxChoosableInteger+1)/2;
        if(totalSum < desiredTotal) return false;

        byte[] memo= new byte[1 << maxChoosableInteger];
        return canWin(maxChoosableInteger,desiredTotal,0,memo);
    }
    private boolean canWin(int maxInt,int remaining ,int mask,byte[] memo){
        if(memo[mask]!=0){
            return memo[mask]==1;
        }
        for(int i=1;i<= maxInt;i++){
            int bit =1 <<(i-1);
            if((mask & bit )==0){
                if(i>=remaining || !canWin(maxInt,remaining-i,mask | bit,memo)){
                    memo[mask]=1;
                    return true;
                }
            }
        }
        memo[mask ]= -1;
        return false;
    }
}