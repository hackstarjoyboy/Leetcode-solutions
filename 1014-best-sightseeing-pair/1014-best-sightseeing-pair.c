#include<limits.h>

static inline int max_int(int a,int b){
    return a>b?a:b;
}
int maxScoreSightseeingPair(int* values, int valuesSize) {
    int maxLeft=values[0];
    int maxScore=INT_MIN;

    for(int j=1;j<valuesSize;j++){
        maxScore =max_int(maxScore,maxLeft+values[j]-j);
        maxLeft =max_int(maxLeft,values[j]+j);
    }
    return maxScore;
}