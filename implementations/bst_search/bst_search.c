/*
 * Searching in a Binary Search Tree — C Implementation
 *
 * Reference implementation from:
 *   "Searching in a Binary Search Tree: Recursive and Iterative Approaches,
 *    Implementation, and Complexity Analysis" (Section 3)
 *   Course: Programming Techniques A — Ashish Kumar
 */

#include <stdio.h>
#include <stdlib.h>

/* Definition of a Binary Search Tree node */
struct BinarySearchTreeNode {
    int data;
    struct BinarySearchTreeNode *left;
    struct BinarySearchTreeNode *right;
};

/* Helper function to allocate a new BST node */
struct BinarySearchTreeNode *CreateNode(int data) {
    struct BinarySearchTreeNode *newNode =
        (struct BinarySearchTreeNode *)malloc(sizeof(struct BinarySearchTreeNode));
    if (newNode == NULL) {
        fprintf(stderr, "Memory allocation failed.\n");
        exit(EXIT_FAILURE);
    }
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

/* Helper function to insert a value into the BST */
struct BinarySearchTreeNode *Insert(struct BinarySearchTreeNode *root, int data) {
    if (root == NULL) {
        return CreateNode(data);
    }
    if (data < root->data) {
        root->left = Insert(root->left, data);
    } else if (data > root->data) {
        root->right = Insert(root->right, data);
    }
    return root;
}

/* Recursive search in a BST: O(h) time, O(h) auxiliary space */
struct BinarySearchTreeNode *Find(struct BinarySearchTreeNode *root, int data) {
    if (root == NULL) {
        return NULL;
    }
    if (data < root->data) {
        return Find(root->left, data);
    } else if (data > root->data) {
        return Find(root->right, data);
    }
    return root; /* data == root->data */
}

/* Iterative search in a BST: O(h) time, O(1) auxiliary space */
struct BinarySearchTreeNode *FindIterative(struct BinarySearchTreeNode *root, int data) {
    while (root != NULL) {
        if (data < root->data) {
            root = root->left;
        } else if (data > root->data) {
            root = root->right;
        } else {
            return root;
        }
    }
    return NULL;
}

/* Helper function to free all allocated memory in the BST */
void FreeTree(struct BinarySearchTreeNode *root) {
    if (root == NULL) {
        return;
    }
    FreeTree(root->left);
    FreeTree(root->right);
    free(root);
}

int main(void) {
    struct BinarySearchTreeNode *root = NULL;

    /* Construct BST with elements: 50, 30, 70, 20, 40, 60, 80 */
    int elements[] = {50, 30, 70, 20, 40, 60, 80};
    int n = (int)(sizeof(elements) / sizeof(elements[0]));
    for (int i = 0; i < n; i++) {
        root = Insert(root, elements[i]);
    }

    /* Test keys: present (root, internal, leaf) and absent */
    int testKeys[] = {50, 40, 80, 25, 100};
    int numTests = (int)(sizeof(testKeys) / sizeof(testKeys[0]));

    printf("=== BST Search Results (Recursive & Iterative) ===\n");
    for (int i = 0; i < numTests; i++) {
        int key = testKeys[i];
        struct BinarySearchTreeNode *recResult = Find(root, key);
        struct BinarySearchTreeNode *iterResult = FindIterative(root, key);

        if (recResult != iterResult) {
            fprintf(stderr, "Mismatch between recursive and iterative search for key %d\n", key);
            FreeTree(root);
            return EXIT_FAILURE;
        }

        if (recResult != NULL) {
            printf("Key %3d: FOUND (node address: %p, data: %d)\n",
                   key, (void *)recResult, recResult->data);
        } else {
            printf("Key %3d: NOT FOUND (returned NULL)\n", key);
        }
    }

    /* Edge case: searching in an empty tree */
    struct BinarySearchTreeNode *emptyRec = Find(NULL, 50);
    struct BinarySearchTreeNode *emptyIter = FindIterative(NULL, 50);
    if (emptyRec != NULL || emptyIter != NULL) {
        fprintf(stderr, "Empty tree search unexpectedly returned non-NULL\n");
        FreeTree(root);
        return EXIT_FAILURE;
    }
    printf("Empty tree search for 50: NOT FOUND (returned NULL)\n");

    FreeTree(root);
    return EXIT_SUCCESS;
}
