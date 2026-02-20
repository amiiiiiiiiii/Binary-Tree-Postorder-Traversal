#include <stdlib.h>
int* postorderTraversal(struct TreeNode* root, int* returnSize) 
{
    int* result = (int*)malloc(100 * sizeof(int));
    struct TreeNode* stack1[100];
    struct TreeNode* stack2[100];
    int top1 = -1, top2 = -1;
    *returnSize = 0;
    if (root == NULL)
    {
        return result;
    }
    stack1[++top1] = root;
    while (top1 != -1) 
    {
        struct TreeNode* node = stack1[top1--];
        stack2[++top2] = node;
        if (node->left != NULL)
        {
            stack1[++top1] = node->left;
        }
        if (node->right != NULL)
        {
            stack1[++top1] = node->right;
        }
    }
    while (top2 != -1) 
    {
        result[(*returnSize)++] = stack2[top2--]->val;
    }
    return result;
}
