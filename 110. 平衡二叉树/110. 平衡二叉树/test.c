#define _CRT_SECURE_NO_WARNINGS
/*-----------------------------------------------------------------------------------
给定一个二叉树，判断它是否是 平衡二叉树

示例 1：
输入：root = [3,9,20,null,null,15,7]
输出：true

示例 2：
输入：root = [1,2,2,3,3,null,null,4,4]
输出：false

示例 3：
输入：root = []
输出：true

提示：
树中的节点数在范围 [0, 5000] 内
-104 <= Node.val <= 104
----------------------------------------------------------------------------------------*/
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
int maxDepth(struct TreeNode* root) {
    if (root == NULL)
        return 0;
    int leftdepth = maxDepth(root->left);
    int rightdepth = maxDepth(root->right);
    return leftdepth > rightdepth ? leftdepth + 1 : rightdepth + 1;
}
bool isBalanced(struct TreeNode* root) {
    if (root == NULL)
        return true;

    return abs(maxDepth(root->left) - maxDepth(root->right)) < 2
        && isBalanced(root->left)
        && isBalanced(root->right);
}