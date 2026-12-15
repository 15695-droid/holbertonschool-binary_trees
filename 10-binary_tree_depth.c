#include "binary_trees.h"

/**
 * binary_tree_depth - measures the depth of a node in a binary tree
 * @tree: node to measure the depth
 *
 * Return: depth
 */
size_t binary_tree_depth(const binary_tree_t *tree)
{
const binary_tree_t *cur;
int i = 0;

if (!tree)
return 0;

cur = malloc(sizeof(binary_tree_t));
cur = tree;

while (cur->parent)
{
cur = cur->parent;
i++;
}

i++;
return (i);
}
