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

    vector<TreeNode* > arr;
    void inOrder (TreeNode* root){
        if(root == nullptr)
            return;
        inOrder(root->left);
        arr.push_back(root);    //stores node adresses
        inOrder(root->right);
    }

    void recoverTree(TreeNode* root) {
        inOrder(root);
        TreeNode* f =nullptr,*s =nullptr; //first and 2nd
        for(int i=1;i<arr.size();i++){
            if(arr[i]->val < arr[i-1]->val){
                if(f == nullptr){//means inorder failing for the 1st time cause till then I would not hv altered f's value
                    f=arr[i-1];
                    s=arr[i];       //continue moving the 2nd till u find the failing condition for 2nd time
                }
                else        //failing for 2nd time
                    s=arr[i];
            }
        }
        //swap
            if(f!=nullptr && s!=nullptr)
                swap(f->val,s->val);
                

    }  
};