class bTreeNode {
    int val;
    bTreeNode* left;
    bTreeNode* right;

    bTreeNode(int _val) {
        val = _val;
        left = nullptr;
        right = nullptr;
    }

};

bTreeNode* deep_copy(bTreeNode* root){
    if (root == nullptr) {
        return nullptr;
    }
    bTreeNode* root_copy = new bTreeNode(root->val);
    root_copy->left = deep_copy(root->left);
    root_copy->right = deep_copy(root->right);
    return root_copy;
}

bTreeNode* mirror(bTreeNode* root) {
    if (root == nullptr) {
        return nullptr;
    }
    bTreeNode* root_copy = new bTreeNode(root->val);
    root_copy->right = mirror(root->left);
    root_copy->left = mirror(root->right);
    return root_copy;
}

bool is_same_tree(bTreeNode* root1, bTreeNode* root2) {
    if ((root1 == nullptr) && (root2 == nullptr)) {
        return true;
    }
    else if ((root1 == nullptr) || (root2 == nullptr)) {
        return false;
    }
    if (root1->val != root2->val) {
        return false;
    }
    return (is_same_tree(root1->left,root2->left)) && (is_same_tree(root1->right,root2->right));
}
