#include "binary_trees.h"
#include <stdlib.h>
#include <stddef.h>

/**
 * binary_tree_is_leaf - checks if a node is a leaf
 * @node: The node to check
 * Return: 1 if node is a leaf, 0 if NULL or not a leaf
 */
int binary_tree_is_leaf(const binary_tree_t *node)
{
	if (node == NULL)
		return (1);
	if (node->left != NULL || node->right != NULL)
		return (0);
	return (1);
}
