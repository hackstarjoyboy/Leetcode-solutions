class Solution {
    public List<Boolean> camelMatch(String[] queries, String pattern) {
              List<Boolean> res=new ArrayList<>();
              for(String query: queries){
                res.add(isMatch(query,pattern));
              }   
              return res;
    }
    private boolean isMatch(String query,String pattern){
        int j=0;
        for(int i=0;i<query.length();i++){
            char c=query.charAt(i);
            if(j<pattern.length() && c == pattern.charAt(j)){
                j++;
            }else if(Character.isUpperCase(c)){
                    return false;
                }
            
        }
        return j==pattern.length();
    }
}