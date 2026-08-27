#include <stdio.h>
#include <stdlib.h>
typedef struct node
{
	int vertex;
	struct node* next;
}node;
typedef struct graph
{
	node* arr;
	int vertexCount;
}graph;
void graphInitialize(graph* p, int count)
{
	p->vertexCount = count;
	p->arr = (node*)calloc(count, sizeof(node));
	for (int i = 0; i < count; i++)
	{
		p->arr[i].vertex = i;
	}
}
void addDirectedEdge(graph* p, int src, int dest)
{
	node* newnode = (node*)malloc(sizeof(node));
	newnode->vertex = dest;
	newnode->next = NULL;
	if (p->arr[src].next == NULL)
	{
		p->arr[src].next = newnode;
		return;
	}
	newnode->next = p->arr[src].next;
	p->arr[src].next = newnode;
}
void addUndirectedEdge(graph* p, int src, int dest)
{
	addDirectedEdge(p, src, dest);
	addDirectedEdge(p, dest, src);
}
void display(graph* p)
{
	node* temp;
	for (int i = 0; i < p->vertexCount; i++)
	{
		printf("vertex: %d", p->arr[i].vertex);
		temp = p->arr[i].next;
		while (p->arr[i].next != NULL)
		{
			printf("%d", temp->vertex);
			temp = temp->next;
		}
	}
}