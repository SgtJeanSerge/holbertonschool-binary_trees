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

/**
 * binary_tree_is_perfect - checks if a binary tree is perfect
 * @tree: pointer to the root node of the tree to check
 *
 * Return: 1 if the tree is perfect, 0 otherwise (or if tree is NULL)
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	int left;
	int right;

	if (tree == NULL)
		return (0);
	if (tree->left == NULL && tree->right == NULL)
		return (1);
	if (tree->left == NULL || tree->right == NULL)
		return (0);
	if (binary_tree_height(tree->left) != binary_tree_height(tree->right))
		return (0);

	left = binary_tree_is_perfect(tree->left);
	right = binary_tree_is_perfect(tree->right);
	return (left && right);
	/**
	 * same as:
	 * if (left == 1 && right == 1)
	 * 	return (1)
	 * else
	 * 	return (0);
	 */
}
