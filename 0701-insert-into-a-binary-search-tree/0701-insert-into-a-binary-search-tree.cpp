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
        TreeNode* nn=new TreeNode(val);
        if(root == nullptr)
            return nn; 
        TreeNode* c=root ; TreeNode* p =nullptr;
        while(c!= nullptr){
            p=c;
            if(val < c->val)
                c=c->left;
            else
                c=c->right;
        }
        if(p->val >val )
           p->left=nn;
        else
        p->right=nn;
        return root;
        
    }
};