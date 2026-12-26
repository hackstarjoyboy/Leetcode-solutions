#include<stdlib.h>
static int cmp(const void* a,const void* b){
    const int* x=*(const int**)a;
    const int* y =*(const int**)b;
    return (x[0]-x[1])-(y[0]-y[1]);
}
int twoCitySchedCost(int** costs, int costsSize, int* costsColSize) {
    qsort(costs, costsSize,sizeof(int*),cmp);
    int total=0;
    int n=costsSize/2;

    for(int i=0;i<n;i++){
        total+=costs[i][0]+costs[i+n][1];
    }
    return total;
}