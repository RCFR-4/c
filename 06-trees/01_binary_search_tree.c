// Implement a binary search tree with recursive insertion and search operations.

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

struct Node *search(struct Node *root, int key)
{
    if (root == NULL)
    {
        return NULL;
    }

    if (key == root->key)
    {
        return root;
    }

    if (key < root->key)
    {
        return search(root->left, key);
    }
    else
    {
        return search(root->right, key);
    }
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
    int search_key = 50;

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

    struct Node *result = search(root, search_key);

    printf("Search value: %d\n", search_key);

    if (result != NULL)
    {
        printf("Value found: %d\n", result->key);
    }
    else
    {
        printf("Value not found\n");
    }

    release(root);
    root = NULL;
    result = NULL;

    return 0;
}