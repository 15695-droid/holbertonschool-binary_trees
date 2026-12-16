#include <stdio.h>
#include <stddef.h>
#include <stdlib.h>
#include "binary_trees.h"

/**
 * binary_tree_height - Calculates the height of any given node
 * @tree: The address of the node to find the height of
 * Return: The height of the node, 0 if the node is NULL
 */
size_t binary_tree_height(const binary_tree_t *tree)
{
	size_t height, left_height, right_height;

	if (tree == NULL)
		return (0);
	height = 0;
	left_height = 0;
	right_height = 0;
	if (tree->left != NULL)
	{
		left_height = 1 + binary_tree_height(tree->left);
	}
	if (tree->right != NULL)
	{
		right_height = 1 + binary_tree_height(tree->right);
	}
	if (height < left_height)
	{
		height = left_height;
	}
	if (height < right_height)
	{
		height = right_height;
	}
	return (height);
}
