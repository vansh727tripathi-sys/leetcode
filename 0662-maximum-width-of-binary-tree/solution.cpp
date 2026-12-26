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
    int widthOfBinaryTree(TreeNode* root) {
        if(root==NULL)return 0;
        queue<pair<TreeNode*,unsigned long long>>q;
        q.push({root,0});
        unsigned long long width=0;
        while(!q.empty()){
            unsigned long long s=q.size();
            vector<unsigned long long>level;
            unsigned long long first;
            unsigned long long last;
            unsigned long long currminidx;
            for(unsigned long long i=0;i<s;i++){
                auto p=q.front();
                q.pop();
                TreeNode*node=p.first;
                if(i==0)currminidx=p.second;
                unsigned long long curridx=p.second;
                if(i==0)first=p.second;
                if(i==s-1)last=p.second;

                if(node->left)q.push({node->left,2*(curridx-currminidx)+1});
                if(node->right)q.push({node->right,2*(curridx-currminidx)+2});
            }
            width=max(width,last-first+1);

            
        }
        return width;

        
    }
};
