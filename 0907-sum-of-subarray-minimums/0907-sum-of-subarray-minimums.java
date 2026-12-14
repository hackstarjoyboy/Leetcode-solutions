class Solution {
    public int sumSubarrayMins(int[] arr) {
     final int mod= 1_000_000_007;
     int n=arr.length;

     int[] stack=new int[n];
     int top=-1;
     long total=0;

     for(int i=0;i<=n;i++){
        int currVal=(i==n)?0:arr[i];

        while(top>=0 && arr[stack[top]]>=currVal){
            int mid=stack[top--];
            int prevLess=(top>=0)? stack[top]:-1;
            long leftCount=mid-prevLess;
            long rightCount=i-mid;
            total=(total+(long) arr[mid]*leftCount* rightCount)%mod;
        }
        stack[++top]=i;
     }

return (int) total;
    }
}