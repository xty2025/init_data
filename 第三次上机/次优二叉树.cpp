/*
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <math.h>
typedef struct TreeNode {
    int data;
    int weight;
    struct TreeNode* left;
    struct TreeNode* right;
} TreeNode;
int sumWeight(int weights[], int start, int end) {
    int sum = 0;
    for (int i = start; i <= end; i++) {
        sum += weights[i];
    }
    return sum;
}
int findOptimalRoot(int weights[], int start, int end) {
    int minDiff = INT_MAX;
    int bestRoot = start;
    int totalWeight = sumWeight(weights, start, end);
    for (int i = start; i <= end; i++) {
        int leftWeight = sumWeight(weights, start, i - 1);
        int rightWeight = sumWeight(weights, i + 1, end);
        int diff = abs(leftWeight - rightWeight);
        if (diff < minDiff) {
            minDiff = diff;
            bestRoot = i;
        }
    }
    return bestRoot;
}
TreeNode* constructSubOptimalTree(int keys[], int weights[], int start, int end) {
    if (start > end) {
        return NULL;
    }
    int rootIndex = findOptimalRoot(weights, start, end);
    TreeNode* root = (TreeNode*)malloc(sizeof(TreeNode));
    root->data = keys[rootIndex];
    root->weight = weights[rootIndex];
    root->left = constructSubOptimalTree(keys, weights, start, rootIndex - 1);
    root->right = constructSubOptimalTree(keys, weights, rootIndex + 1, end);

    return root;
}
int calculatePH(TreeNode* root, int level) {
    if (root == NULL) {
        return 0;
    }
    return root->weight * level + calculatePH(root->left, level + 1) + calculatePH(root->right, level + 1);
}
void freeTree(TreeNode* root) {
    if (root != NULL) {
        freeTree(root->left);
        freeTree(root->right);
        free(root);
    }
}
int main() {
    int keys[] = { 8, 2, 3, 4, 9, 3, 2, 6, 7, 1, 1, 4 };
    int weights[] = { 8, 2, 3, 4, 9, 3, 2, 6, 7, 1, 1, 4 };
    int n = sizeof(keys) / sizeof(keys[0]);
    TreeNode* root = constructSubOptimalTree(keys, weights, 0, n - 6);
    TreeNode* root2 = constructSubOptimalTree(keys, weights, n - 5, n - 1);
    if (root != NULL) {
        root->right = root2;
    }
    else {
        root = root2;
    }
    int ph = calculatePH(root, 0);
    printf("该次优二叉树的带权路径长度（PH值）为: %d\n", ph);
    freeTree(root);
    return 0;
}*/
