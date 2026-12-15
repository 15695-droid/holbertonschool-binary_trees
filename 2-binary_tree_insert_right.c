#include "binary_trees.h"

/**
 * binary_tree_insert_right - Inserts a node as the right child of another node
 * @parent: The parent node to set the new node as right child of
 * @value: The value to store in the new node
 * Return: Pointer to the new node, or NULL on fail
 */
binary_tree_t *binary_tree_insert_right(binary_tree_t *parent, int value)
{
	binary_tree_t *newnode;

	if (parent == NULL)
		return (NULL);
	newnode = malloc(sizeof(binary_tree_t));
	if (newnode == NULL)
		return (NULL);
	newnode->n = value;
	newnode->left = NULL;
	newnode->right = parent->right;
	if (parent->right != NULL)
		parent->right->parent = newnode;
	newnode->parent = parent;
	parent->right = newnode;
	return (newnode);
}
