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
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(root==nullptr)
            return nullptr;
        // if(key == root->val)
        //     return root;
        if (key<root->val){
            root->left=deleteNode(root->left,key); //detach and and attach it to left side of root 
        }
        else if(key>root->val)
            root->right=deleteNode(root->right,key); 

            //rootnode ==key
        else{
            if(root->left == nullptr)
                return root->right; //after rootnode==key &if left side val is null ptr simply return ryt side node
            if(root->right == nullptr) 
                return root->left; //similarly like above if rightSide node not available then return left
            
            TreeNode* curr=root->right; 

            while(curr->left!= nullptr){
                curr = curr->left; //since u hv stored ryt side in curr
            }
            curr->left = root->left;
            return root->right;
        }
        return root;
            
    }
};