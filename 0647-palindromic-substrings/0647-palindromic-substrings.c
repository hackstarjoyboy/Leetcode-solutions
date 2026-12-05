#include <string.h>
static int expand(const char* s,int n,int left, int right){
    int count=0;
    while(left >=0 && right <n && s[left]==s[right]){
        count++;
        left--;
        right++;
    }
    return count;
}





int countSubstrings(char* s) {
    int n =strlen(s);
    int count=0;
    for(int i=0;i<n;i++){
        count +=expand(s,n,i,i);
        count+=expand(s,n,i,i+1);
    }
    return count;

}