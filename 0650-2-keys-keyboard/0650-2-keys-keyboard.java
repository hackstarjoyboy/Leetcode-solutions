class Solution {
    public int minSteps(int n) {
        int steps=0;
        for(int d=2; d*d <= n;d++){
            while(n%d==0){
                steps+=d;
                n/=d;
            }
        }
        if(n>1){
            steps+=n;

        }
        return steps;
    }
}