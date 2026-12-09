#include "binary_trees.h"
/**
* tree_height_int - Computes subtree height for balance factor calculation
* @tree: Pointer to the current node
*
* Return: Height of subtree, or -1 if tree is NULL
*/
static int tree_height_int(const binary_tree_t *tree)
{
int left_h, right_h;
if (tree == NULL)
return (-1);
left_h = tree_height_int(tree->left);
right_h = tree_height_int(tree->right);
if (left_h > right_h)
return (1 + left_h);
return (1 + right_h);
}
/**
* binary_tree_balance - Measures the balance factor of a binary tree
* @tree: Pointer to the root node of the tree to measure
*
* Return: The balance factor of the tree, or 0 if tree is NULL
*/
int binary_tree_balance(const binary_tree_t *tree)
{
if (tree == NULL)
return (0);
return (tree_height_int(tree->left) - tree_height_int(tree->right));
}
