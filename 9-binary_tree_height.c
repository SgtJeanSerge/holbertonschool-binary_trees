#include "binary_trees.h"

/**
 * binary_tree_height - measures the height of a binary tree
 * @tree: pointer to the root node of the tree to measure the height
 *
 * Return: the height of the tree, or 0 if tree is NULL
 */
size_t binary_tree_height(const binary_tree_t *tree)
{
	size_t leftcount = 0;
	size_t rightcount = 0;

	if (tree == NULL)
		return (0);
	if (tree->left != NULL)
	{
		leftcount = binary_tree_height(tree->left) + 1;
	}
	if (tree->right != NULL)
	{
		rightcount = binary_tree_height(tree->right) + 1;
	}
	if (rightcount > leftcount)
		return (rightcount);
	else
		return (leftcount);
}
