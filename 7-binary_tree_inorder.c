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
	sorted_list_t *head, *head_cpy, *prev_cpy;

	head = create_tree_list(NULL, tree);
	if (head == NULL)
		return;
	head_cpy = head;
	prev_cpy = NULL;
	while (head_cpy != NULL)
	{
		func(head_cpy->node->n);
		prev_cpy = head_cpy;
		head_cpy = head_cpy->next;
		free(prev_cpy);
	}
}

/**
 * create_tree_list - Creates a list by adding each node recursively
 * @head: The double pointer to the start of the list
 * @root: The pointer to the root of the binary tree
 * Return Pointer to the start of the list, or NULL on fail
 */
sorted_list_t *create_tree_list(sorted_list_t **head, const binary_tree_t *root)
{
	int i;

	i = 0;
	if (root == NULL)
		return (NULL);
	if (head == NULL)
	{
		head = malloc(sizeof(sorted_list_t *));
		if (head == NULL)
			return (NULL);
		i = 1;
		*head = NULL;
	}
	if (root->left != NULL)
	{
		create_tree_list(head, root->left);
	}
	if (root->right != NULL)
	{
		create_tree_list(head, root->right);
	}
	add_node_inorder(head, root);
	if (i == 1)
		free(head);
	return (*head);
}

/**
 * add_node_inorder - Creates a node for the sorted_list_t @head
 * sorted into ascending order
 * Nodes will get freed by binary_tree_inorder
 * @head: Double pointer to the current head of the list
 * @tree_node: The node in the tree to be sorted into the list
 * Return: The address of the new node, or NULL on fail
 */
sorted_list_t *add_node_inorder(sorted_list_t **head, const binary_tree_t *tree_node)
{
	sorted_list_t *head_cpy, *prev_cpy, *newnode;

	if (head == NULL || tree_node == NULL)
		return (NULL);
	newnode = malloc(sizeof(sorted_list_t));
	if (newnode == NULL)
		return (NULL);
	newnode->node = tree_node;
	if (*head == NULL)
	{
		*head = newnode;
		(*head)->next = NULL;
		return (*head);
	}
	head_cpy = *head;
	prev_cpy = NULL;
	while (head_cpy != NULL)
	{
		if (newnode->node->n <= head_cpy->node->n)
		{
			if (prev_cpy != NULL)
				prev_cpy->next = newnode;
			newnode->next = head_cpy;
			return (newnode);
		}
		prev_cpy = head_cpy;
		head_cpy = head_cpy->next;
	}
	if (prev_cpy != NULL)
		prev_cpy->next = newnode;
	newnode->next = NULL;
	return (newnode);
}
