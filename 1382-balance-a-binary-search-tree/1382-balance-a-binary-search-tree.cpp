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
    void getInorder(TreeNode* root, vector<int>& nodes) {
        if (root == NULL) {
            return;
        }
        getInorder(root->left, nodes);
        nodes.push_back(root->val);
        getInorder(root->right, nodes);
    }

    TreeNode* BSTfromSortedVec(const vector<int>& arr, int st, int end) {
        if (st > end) {
            return NULL;
        }
        int mid = st + (end - st) / 2;
        TreeNode* curr = new TreeNode(arr[mid]);
        curr->left = BSTfromSortedVec(arr, st, mid - 1);
        curr->right = BSTfromSortedVec(arr, mid + 1, end);
        return curr;
    }

    TreeNode* balanceBST(TreeNode* root) {
        vector<int> nodes;
        getInorder(root, nodes);
        return BSTfromSortedVec(nodes, 0, static_cast<int>(nodes.size()) - 1);
    }
};