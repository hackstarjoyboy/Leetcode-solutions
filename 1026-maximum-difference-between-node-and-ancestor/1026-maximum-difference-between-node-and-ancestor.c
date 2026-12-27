/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
static inline int min_val(int a,int b){
    return a<b?a:b;
}
static inline int max_val(int a,int b){
    return a>b ?a:b;
}
static int dfs(struct TreeNode* node,int currMin,int currMax){
    if(node==NULL){
        return currMax-currMin;
    }

currMin=min_val(currMin,node->val);
currMax=max_val(currMax,node->val);
int leftDiff=dfs(node->left,currMin,currMax);
int rightDiff =dfs(node->right,currMin,currMax);
return max_val(leftDiff,rightDiff);

}



int maxAncestorDiff(struct TreeNode* root) {
     if(root==NULL){
        return 0;
     }   
     return dfs(root,root->val,root->val);
}