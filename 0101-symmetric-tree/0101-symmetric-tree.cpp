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

    bool symmetricHelper(TreeNode* leftNode, TreeNode* rightNode){
        if(leftNode == nullptr || rightNode == nullptr){
            return leftNode == rightNode;
        }

        if(leftNode->val != rightNode->val){
            return false;
        }

        return symmetricHelper(leftNode->left, rightNode->right)
            &&
            symmetricHelper(leftNode->right, rightNode->left);
    }

    bool isSymmetric(TreeNode* root) {
        if(root == nullptr){
            return true;
        }
        return symmetricHelper(root->left, root->right);
    }
};