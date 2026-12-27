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
    bool ismirror(TreeNode * lt,TreeNode * rt){
        if(!lt && ! rt) return true;
        if(!lt || !rt) return false;
        if(lt->val!=rt->val) return false;
        return ismirror(lt->left,rt->right) && ismirror(lt->right ,rt->left );
    }
    bool isSymmetric(TreeNode* root) {
        return ismirror(root->left,root->right);
    }
};
