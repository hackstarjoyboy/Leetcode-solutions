/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
 static void reverseInorder(struct TreeNode* node,int* sum){
    if(node==NULL){
        return;
    }
    reverseInorder(node->right,sum);
    *sum +=node->val;
    node->val=*sum;
    reverseInorder(node->left,sum);
 }
struct TreeNode* bstToGst(struct TreeNode* root) {
    int sum=0;
    reverseInorder(root,&sum);
    return root;
}