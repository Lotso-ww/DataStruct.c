#define _CRT_SECURE_NO_WARNINGS
/*--------------------------------------------------------------------------------
给你二叉树的根节点 root ，返回它节点值的 前序 遍历。

示例 1：
输入：root = [1,null,2,3]
输出：[1,2,3]

示例 2：
输入：root = [1,2,3,4,5,null,8,null,null,6,7,9]
输出：[1,2,4,5,6,7,3,8,9]

示例 3：
输入：root = []
输出：[]

示例 4：
输入：root = [1]
输出：[1]

提示：
树中节点数目在范围 [0, 100] 内
-100 <= Node.val <= 100
-------------------------------------------------------------------------------------*/
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
 /**
  * Note: The returned array must be malloced, assume caller calls free().
  */
void _PrevOrder(struct TreeNode* root, int* array, int* ps)
{
    if (root == NULL)
        return;

    array[(*ps)++] = root->val;

    _PrevOrder(root->left, array, ps);
    _PrevOrder(root->right, array, ps);
}

int TreeSize(struct TreeNode* root)
{
    return root == NULL ? 0 : TreeSize(root->left) + TreeSize(root->right) + 1;
}

int* preorderTraversal(struct TreeNode* root, int* returnSize) {
    int size = TreeSize(root);
    int* array = (int*)malloc(size * sizeof(int));
    int i = 0;
    _PrevOrder(root, array, &i);
    *returnSize = size;
    return array;
}//