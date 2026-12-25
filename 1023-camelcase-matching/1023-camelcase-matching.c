/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
 #include<stdbool.h>
 #include<stdlib.h>
 #include<string.h>
 #include<ctype.h>
static bool isMatch(const char* query ,const char* pattern){
    int j=0;
    for(int i=0;query[i]!='\0';i++){
        if(pattern[j]!='\0' && query[i]==pattern[j]){
            j++;
        }else if(isupper((unsigned char )query[i])){
            return false;
        }
    }
    return pattern[j]=='\0';
}
bool* camelMatch(char** queries, int queriesSize, char* pattern, int* returnSize) {
*returnSize=queriesSize;
bool* res = (bool*)malloc(queriesSize * sizeof(bool));
for(int i=0;i<queriesSize;i++){
    res[i]=isMatch(queries[i],pattern);
}
return res;





}