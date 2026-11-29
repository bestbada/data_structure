#include <stdio.h>
#include <stdlib.h>
typedef struct Tree
{
	int value;
	struct tree* left;
	struct tree* right;
}tree;
tree* insertTreeNode(tree* t, int data)
{
	if (t == NULL)
	{
		t = (tree*)malloc(sizeof(tree));
		t->value = data;
		t->left = NULL;
		t->right = NULL;
	}
	else if (t->value > data)
	{
		t->left = insertTreeNode(t->left, data);
	}
	else if (t->value < data)
	{
		t->right = insertTreeNode(t->right, data);
	}
	return t;
}

void displayInorder(tree* t)
{
	if (t != NULL)
	{
		displayInorder(t->left);
		printf("%d ", t->value);
		displayInorder(t->right);
	}
}
void memoryFree(tree* t)
{
	if (t != NULL)
	{
		memoryFree(t->left);
		memoryFree(t->right);
		printf("%d ", t->value);
		free(t);
	}
}
tree* getMaxNode(tree* t)
{
	if (t != NULL)
	{
		if (t->right == NULL)
			return t;
		return getMaxNode(t->right);
	}
}
tree* getMinNode(tree* t)
{
	if (t != NULL)
	{
		if (t->left == NULL)
			return t;
		return getMinNode(t->left);
	}
}
tree* searchTreeNode(tree* t, int target)
{
	if (t != NULL)
	{
		if (t->value == target)
		{
			return t;
		}
		else if (t->value > target)
		{
			return searchTreeNode(t->left, target);
		}
		else if (t->value < target)
		{
			return searchTreeNode(t->right, target);
		}
	}
	else
	{
		printf("no target node here");
	}
}
tree* deleteTreeNode(tree* t, int data)
{
	tree* temp;
	if (t == NULL)
	{
		printf("해당 값은 존재하지 않음");
		return NULL;
	}
	else if (t->value == data)
	{
		if (t->left == NULL && t->right == NULL)
		{
			free(t);
			return NULL;
		}
		else if (t->left != NULL && t->right == NULL)
		{
			temp = t->left;
			free(t);
			return temp;
		}
		else if (t->left == NULL && t->right != NULL)
		{
			temp = t->right;
			free(t);
			return temp;
		}
		else if (t->left != NULL && t->right != NULL)
		{
			temp = getMaxNode(t->left);
			t->value = temp->value;
			t->left = deleteTreeNode(t->left, t->value);
		}
	}
	else if (t->value > data)
	{
		t->left = deleteTreeNode(t->left, data);
	}
	else if (t->value < data)
	{
		t->right = deleteTreeNode(t->right, data);
	}
	return t;
}
int getTreeNodeSum(tree* t)
{
	int sum = 0;
	if (t != NULL)
	{
		memoryFree(t->left);
		memoryFree(t->right);
		sum += t->value;
	}
}
int getTreeNodeCount(tree* t)
{
	int sum = 0;
	if (t != NULL)
	{
		memoryFree(t->left);
		memoryFree(t->right);
		sum ++;
	}
}