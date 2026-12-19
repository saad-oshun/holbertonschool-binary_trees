#include "binary_trees.h"

/**
 * binary_tree_nodes - Count nodes with at least one child
 * @tree: Pointer to the root node
 * Return: Number of nodes with children
 */
size_t binary_tree_nodes(const binary_tree_t *tree)
{
	if (!tree || (!tree->left && !tree->right))
		return (0);

	return (1 + binary_tree_nodes(tree->left) +
		binary_tree_nodes(tree->right));
}
