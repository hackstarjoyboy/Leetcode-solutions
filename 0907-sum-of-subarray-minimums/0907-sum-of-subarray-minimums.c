#include<stdlib.h>
int sumSubarrayMins(int* arr, int arrSize) {
    const long long mod=1000000007LL;
    int* stack=(int*)malloc(sizeof(int)*(arrSize+1));
    int top=-1;
    long long total=0;

    for(int i=0;i<=arrSize;i++){
        int currVal=(i==arrSize)?0:arr[i];

        while(top >= 0 && arr[stack[top]]>= currVal){
            int mid=stack[top--];
            int prevLess=(top>=0)? stack[top]:-1;
            long long leftCount=mid-prevLess;
            long long rightCount=i-mid;

            total=(total+(long long)arr[mid]*leftCount*rightCount)% mod;
        }
        stack[++top]=i;

    } 
    free(stack);
    return (int) total;
}