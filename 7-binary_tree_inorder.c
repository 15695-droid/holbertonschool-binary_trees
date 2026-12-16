#include "binary_trees.h"
#include <stdlib.h>
#include <stddef.h>
#include <stdio.h>

/**
 * binary_tree_inorder - goes through a tree using in-order traversal
 * @tree: The pointer to the root node of the tree to traverse
 * @func: Pointer to a function to be called on each node
 */
void binary_tree_inorder(const binary_tree_t *tree, void (*func)(int))
{
	if (tree == NULL || func == NULL)
		return;
	if (tree->left != NULL && tree->n > tree->left->n)
	{
		binary_tree_inorder(tree->left, func);
	}
	func(tree->n);
	if (tree->right != NULL && tree->n <= tree->right->n)
	{
		binary_tree_inorder(tree->right, func);
	}
}
