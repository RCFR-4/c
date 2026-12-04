// Implement recursive preorder, inorder, and postorder traversals in a binary search tree.

#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int key;
    struct Node *left;
    struct Node *right;
};

struct Node *create(int key)
{
    struct Node *new_node = malloc(sizeof(struct Node));

    if (new_node == NULL)
    {
        return NULL;
    }

    new_node->key = key;
    new_node->left = NULL;
    new_node->right = NULL;

    return new_node;
}

struct Node *insert(struct Node *root, int key, int *error)
{
    if (root == NULL)
    {
        struct Node *new_node = create(key);

        if (new_node == NULL)
        {
            *error = 1;
        }

        return new_node;
    }

    if (key < root->key)
    {
        root->left = insert(root->left, key, error);
    }
    else if (key > root->key)
    {
        root->right = insert(root->right, key, error);
    }

    return root;
}

void preorder(struct Node *root)
{
    if (root == NULL)
    {
        return;
    }

    printf("%d ", root->key);

    preorder(root->left);
    preorder(root->right);
}

void inorder(struct Node *root)
{
    if (root == NULL)
    {
        return;
    }

    inorder(root->left);

    printf("%d ", root->key);

    inorder(root->right);
}

void postorder(struct Node *root)
{
    if (root == NULL)
    {
        return;
    }

    postorder(root->left);
    postorder(root->right);

    printf("%d ", root->key);
}

void release(struct Node *root)
{
    if (root == NULL)
    {
        return;
    }

    release(root->left);
    release(root->right);

    free(root);
}

int main()
{
    int v[7] = {40, 20, 60, 10, 30, 50, 70};
    struct Node *root = NULL;
    int error = 0;

    for (int i = 0; i < 7; i++)
    {
        root = insert(root, v[i], &error);

        if (error == 1)
        {
            printf("Memory allocation error\n");

            release(root);

            return 1;
        }
    }

    printf("Preorder: ");
    preorder(root);

    printf("\nInorder: ");
    inorder(root);

    printf("\nPostorder: ");
    postorder(root);

    printf("\n");

    release(root);
    root = NULL;

    return 0;
}