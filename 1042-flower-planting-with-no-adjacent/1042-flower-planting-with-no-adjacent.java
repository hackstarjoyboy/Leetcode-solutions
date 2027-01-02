import java.util.ArrayList;
import java.util.List;

class Solution {
    public int[] gardenNoAdj(int n, int[][] paths) {
        List<List<Integer>> graph=new ArrayList<>();
        for(int i=0;i<n;i++){
            graph.add(new ArrayList<>());
        }
        for(int []p :paths){
            int u=p[0]-1;
            int v=p[1]-1;
            graph.get(u).add(v);
            graph.get(v).add(u);
        }
        int[] answer =new int[n];

        for(int i=0;i<n;i++){
            boolean[] used=new boolean[5];
            for(int neighbor: graph.get(i)){
                used[answer[neighbor]]=true;
            }
            for(int c=1;c<=4;c++){
                if(!used[c]){
                    answer[i]=c;
                    break;
                }
            }
        }
        return answer;
    }
}