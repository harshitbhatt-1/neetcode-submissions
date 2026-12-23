
class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        if(root == NULL)
        return NULL;

        // swapping
        swap(root->left,root->right);

        // invert subtrees
        invertTree(root->left);
        invertTree(root->right);

        return root;
    }
};
