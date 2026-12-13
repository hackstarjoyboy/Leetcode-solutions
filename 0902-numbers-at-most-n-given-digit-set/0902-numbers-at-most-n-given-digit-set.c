#include<stdbool.h>
#include<stdio.h>
#include<string.h>
int atMostNGivenDigitSet(char** digits, int digitsSize, int n) {
    char s[16];
    snprintf(s,sizeof(s),"%d",n);
    int k=(int)strlen(s);

    int powD[16];
    powD[0]=1;
    for(int i=1;i<=k;i++){
     powD[i]=powD[i-1]*digitsSize;
    
    }
    int total=0;
    for(int len=1;len<k;len++){
    total+=powD[len];
    
    }
    for(int i=0;i<k;i++){
        char target=s[i];
        bool hasExactMatch=false;
        for(int j=0;j<digitsSize;j++){
            char c=digits[j][0];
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