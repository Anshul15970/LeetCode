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
    int height(TreeNode* root){
        if(!root){return 0;}
        return 1 + max(height(root->left),height(root->right));
    }
    void solve(TreeNode* root,vector<vector<string>>& v,int n,int m,int i,int j,int h){
        if(!root || i >= m || j < 0 || j >= n){return;}
        v[i][j] = to_string(root->val);
        if(i >= h){return;}
        solve(root->left,v,n,m,i+1,j-(1 << (h-i-1)),h);
        solve(root->right,v,n,m,i+1,j+(1 << (h-i-1)),h);
    }
    vector<vector<string>> printTree(TreeNode* root) {
        int m = height(root);
        int h = m-1;
        int n = (1 << (m))-1;
        vector<vector<string>> v(m,vector<string>(n));
        solve(root,v,n,m,0,(n-1)/2,h);
        return v;
    }
};