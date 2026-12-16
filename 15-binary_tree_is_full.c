#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>
#include "binary_trees.h"

/**
 * binary_tree_is_full - Checks if the binary tree with the given start point
 * is full or not, using recursion
 * @tree: The address of the first node to check
 * Return: 1 if the tree is full, otherwise 0
 */
int binary_tree_is_full(const binary_tree_t *tree)
{
	int is_full;

	is_full = 0;
	if (tree == NULL)
		return (0);
	if (tree->left == NULL && tree->right == NULL)
	{
		is_full = 1;
	}
	else if (tree->left != NULL && tree->right != NULL)
	{
		is_full = 1;
		is_full *= binary_tree_is_full(tree->left);
		is_full *= binary_tree_is_full(tree->right);
	}
	return (is_full);
}
