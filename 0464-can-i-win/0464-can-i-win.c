#include<stdbool.h>
#include<stdlib.h>
bool canWin(int maxInt, int remaining,int mask ,signed char* memo){
    if(memo[mask]!=0){
        return memo[mask]==1;
    }
    for( int i=1;i<= maxInt ;i++){
        int bit =1 <<(i-1);
        if((mask & bit)==0){
            if(i>=remaining || !canWin(maxInt,remaining-i,mask | bit ,memo)){
                memo[mask]=1;
                return true;
            }
        }
    }
    memo[mask]=-1;
    return false;

}






bool canIWin(int maxChoosableInteger, int desiredTotal) {
    if(desiredTotal<=0) return true;
    int totalSum =maxChoosableInteger*(maxChoosableInteger +1)/2;
    if(totalSum< desiredTotal) return false;
    signed char* memo=(signed char*) calloc(1<<maxChoosableInteger,sizeof(signed char));
    bool ans=canWin(maxChoosableInteger,desiredTotal,0,memo);
    free(memo);
    return ans;
    }