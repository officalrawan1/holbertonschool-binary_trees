#include "binary_trees.h"

/**
 * binary_tree_balance - Measures the balance factor of a tree
 * @tree: Pointer to the root node
 *
 * Return: Balance factor, or 0 if tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
        int left_height = 0;
        int right_height = 0;

        if (tree == NULL)
                return (0);

        if (tree->left != NULL)
                left_height = 1 + binary_tree_height(tree->left);

        if (tree->right != NULL)
                right_height = 1 + binary_tree_height(tree->right);

        return (left_height - right_height);
}
