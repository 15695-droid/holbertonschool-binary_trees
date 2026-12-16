#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>
#include "binary_trees.h"

/**
 * binary_tree_nodes - Calculates the size of a tree starting at the given root
 * @tree: The address of the root node to measure the size from
 * Return: The number of nodes at or below the start node, or 0 if NULL
 */
size_t binary_tree_nodes(const binary_tree_t *tree)
{
	size_t size, left_size, right_size;

	size = 0;
	left_size = 0;
	right_size = 0;
	if (tree == NULL)
		return (0);
	if (tree->left != NULL)
	{
		size = 1;
		left_size = binary_tree_nodes(tree->left);
	}
	if (tree->right != NULL)
	{
		size = 1;
		right_size = binary_tree_nodes(tree->right);
	}
	size += left_size + right_size;
	return (size);
}
