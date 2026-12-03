        // If index assigned to current node is more than
        // number of nodes in the tree,
        // then the tree is not complete
        if (index >= numberOfNodes)
            return false;
        // Recur for left and right subtrees
        return isCompleteUtil(root->left, 2 * index + 1, numberOfNodes) &&
               isCompleteUtil(root->right, 2 * index + 2, numberOfNodes);
    }
    // This function checks the heap property in the tree.
    bool isHeapUtil(Node* root) {
        if (root->left == nullptr && root->right == nullptr)
            return true;
        // Node will be in the second-last level
        if (root->right == nullptr) {
            // Check heap property at the node
            // No recursive call because no need to
            // check the last level
            return root->data >= root->left->data;
        } else {
            // Check heap property at the node and recursively
            // check the heap property
            // at left and right subtrees
            if (root->data >= root->left->data && root->data >= root->right->data)
                return isHeapUtil(root->left) && isHeapUtil(root->right);
            else
                return false;
        }
    }
    bool isHeap(Node* root) {
        if (root == nullptr)