#include <stdio.h>
#include <stdlib.h>

struct BinaryTreeNode {
    int val;
    struct BinaryTreeNode *left;
    struct BinaryTreeNode *right;
};

struct TreeNode {
    int val;
    struct TreeNode **children;
    int childCount;
};

struct BinaryTreeNode* newBinaryTreeNode(int val) {
    struct BinaryTreeNode* node = (struct BinaryTreeNode*)malloc(sizeof(struct BinaryTreeNode));
    node->val = val;
    node->left = NULL;
    node->right = NULL;
    return node;
}

struct TreeNode* newTreeNode(int val) {
    struct TreeNode* node = (struct TreeNode*)malloc(sizeof(struct TreeNode));
    node->val = val;
    node->children = NULL;
    node->childCount = 0;
    return node;
}

struct TreeNode* convertToGeneralTree(struct BinaryTreeNode* binaryRoot) {
    if (binaryRoot == NULL) {
        return NULL;
    }

    struct TreeNode* generalRoot = newTreeNode(binaryRoot->val);

    if (binaryRoot->left) {
        generalRoot->children = (struct TreeNode**)malloc(sizeof(struct TreeNode*));
        generalRoot->children[0] = convertToGeneralTree(binaryRoot->left);
        generalRoot->childCount = 1;
    }

    if (binaryRoot->right) {
        if (generalRoot->childCount == 0) {
            generalRoot->children = (struct TreeNode**)malloc(sizeof(struct TreeNode*));
        } else {
            generalRoot->children = (struct TreeNode**)realloc(generalRoot->children, (generalRoot->childCount + 1) * sizeof(struct TreeNode*));
        }
        generalRoot->children[generalRoot->childCount] = convertToGeneralTree(binaryRoot->right);
        generalRoot->childCount++;
    }

    return generalRoot;
}

void printGeneralTree(struct TreeNode* root, int level) {
    if (root == NULL) {
        return;
    }

    for (int i = 0; i < level; i++) {
        printf("  ");
    }
    printf("%d\n", root->val);

    for (int i = 0; i < root->childCount; i++) {
        printGeneralTree(root->children[i], level + 1);
    }
}

int main() {
    struct BinaryTreeNode* root = newBinaryTreeNode(1);
    root->left = newBinaryTreeNode(2);
    root->right = newBinaryTreeNode(3);
    root->left->left = newBinaryTreeNode(4);
    root->left->right = newBinaryTreeNode(5);
    root->right->right = newBinaryTreeNode(6);

    struct TreeNode* generalRoot = convertToGeneralTree(root);
    printGeneralTree(generalRoot, 0);

    return 0;
}

