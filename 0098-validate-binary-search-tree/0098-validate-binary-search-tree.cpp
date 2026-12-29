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
    bool validateHelper(TreeNode* root, TreeNode* minNode, TreeNode* maxNode) {
        if (root == NULL) {
            return true;
        }

        if (minNode != NULL && root->val <= minNode->val) {
            return false;
        }

        if (maxNode != NULL && root->val >= maxNode->val) {
            return false;
        }

        return validateHelper(root->left, minNode, root) &&
               validateHelper(root->right, root, maxNode);
    }

    bool isValidBST(TreeNode* root) {
        return validateHelper(root, NULL, NULL);
    }
};