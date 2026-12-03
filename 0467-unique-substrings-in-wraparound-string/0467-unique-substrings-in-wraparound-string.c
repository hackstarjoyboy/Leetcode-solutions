int findSubstringInWraproundString(char* s) {
    int maxLen[26]={0};
    int currLen=0;

    for(int i=0; s[i]!='\0';i++){
        if(i>0 && ((s[i]-s[i-1]==1)|| (s[i-1]=='z' && s[i]=='a'))){
            currLen++;

        }else{
            currLen=1;
        }
        int idx=s[i]-'a';
        if(currLen > maxLen[idx]){
            maxLen[idx]=currLen;
        }
    }
    int total=0;
    for(int i=0;i<26;i++){
        total+=maxLen[i];

    }
    return total;
}