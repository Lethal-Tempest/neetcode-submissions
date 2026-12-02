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
    void fill(vector<int>& ans, TreeNode* root, int level){
        if(root==nullptr) return;
        ans[level]=root->val;
        fill(ans, root->left, level+1);
        fill(ans, root->right, level+1);
    }
    vector<int> rightSideView(TreeNode* root) {
        vector<int> ans(100, 0);
        vector<int> res;
        fill(ans, root, 0);
        for(int& i: ans) if(i!=0) res.push_back(i);
        return res;
    }
};
