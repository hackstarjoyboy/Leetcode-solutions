static int perm(int m,int k){
    int res=1;
    for(int i=0;i<k;i++){
        res*=(m-i);
    }
    return res;
}



int numDupDigitsAtMostN(int n) {
    int digits[11];
    int len=0;

    for(int x=n+1;x>0;x/=10){
        digits[len++]=x%10;
    }
    for(int i=0,j=len-1;i<j;i++,j--){
        int tmp=digits[i];
        digits[i]=digits[j];
        digits[j]=tmp;
    }
    int unique=0;

    for(int i=1;i<len;i++){
        unique+=9*perm(9,i-1);
    }
    int usedMask=0;
    for(int i=0;i<len;i++){
        int d=digits[i];
        int start=(i==0)?1:0;
        for(int x=start;x<d;x++){
            if((usedMask & (1<<x))==0){
                unique+=perm(9-i,len-i-1);
            }
        }
        if((usedMask &(1<<d))!=0){
            break;
        }
        usedMask |=(1<<d);
    }
    return n-unique;
}