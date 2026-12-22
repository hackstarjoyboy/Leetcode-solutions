#include<stdbool.h>
#include<string.h>
bool queryString(char* s, int n) {
    if(n >2047){
        return false;
    }

    bool seen[2048]={false};
    int count=0;
    int len=(int)strlen(s);
    for(int i=0;i<len;i++){
        if(s[i]=='0')continue;
        int num=0;

        for(int j=i;j<len;j++){
            num=(num<<1)|(s[j]-'0');
            if(num>n){
                break;
            }
            if(!seen[num]){
                seen[num]=true;
                count++;
            }
        }
    }
    return count==n;
}