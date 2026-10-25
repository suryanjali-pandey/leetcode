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
    bool isBST=true;
    TreeNode* p= nullptr;
    void inOrder(TreeNode* root){
        if(root==nullptr)
            return;
        inOrder(root->left);
        if(p!=nullptr && root->val <= p->val)    
            isBST =false;
        p=root;
        inOrder(root->right);
    }

    bool isValidBST(TreeNode* root) {
        inOrder(root);
        return isBST;
    }
};