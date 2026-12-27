/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        TreeNode*node=root;
        TreeNode*newnode=new TreeNode(val);
        if(root==NULL)return newnode;
        while(1){
            if(node->val<val){
                if(node->right==NULL){
                    node->right=newnode;
                    break;
                    }
                node=node->right;
            }
            else{
                if(node->left==NULL){
                    node->left=newnode;
                    break;
                    }
                node=node->left;
            }
        }
        return root;
    }
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        TreeNode*root=new TreeNode(preorder[0]);
        for(int i=1;i<preorder.size();i++){
            insertIntoBST(root,preorder[i]);
        }
        return root;
    }
};
