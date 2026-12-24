#include<stdlib.h>
#include<string.h>
char* removeOuterParentheses(char* s) {
     int n=strlen(s);
     char* res = (char*)malloc((n+1)*sizeof(char));
     int j=0,depth=0;

     for(int i=0;i<n;i++){
        if(s[i]=='('){
            if(depth>0){
                res[j++]='(';

            }
            depth++;

        }else{
            depth--;
            if(depth>0){
                res[j++]=')';
            }
        }
     }
     res[j]='\0';
     return res;
}