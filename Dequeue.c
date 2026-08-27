#include <stdio.h>
#include <stdlib.h>
#define MAX_SIZE 6
typedef struct Deque
{
	int data[MAX_SIZE];
	int rear, front;
}Deque;
void init_deque(Deque* D)
{
	D->rear = D->front = 0;
}
int is_empty(Deque* D)
{
	if (D->rear == D->front)
		return 1;
	return 0;
}
int is_full(Deque* D)
{
	if ((D->rear + 1) % MAX_SIZE == D->front)
		return 1;
	return 0;
}
void add_rear(Deque* D, int e)
{
	if (is_full(D))
	{
		printf("Overflow");
		exit(1);
	}
	else
	{
		D->rear = (D->rear + 1) % MAX_SIZE;
		D->data[D->rear] = e;
	}
}
void add_front(Deque* D, int e)
{
	if (is_full(D))
	{
		printf("Overflow");
		exit(1);
	}
	else
	{	
		D->data[D->front] = e;
		D->front = (D->front - 1 + MAX_SIZE) % MAX_SIZE;
	}
}
int delete_rear(Deque* D)
{
	if (is_empty(D))
	{
		printf("Underflow");
		exit(1);
	}
	else
	{
		int temp = D->data[D->rear];
		D->rear = (D->rear - 1 + MAX_SIZE) % MAX_SIZE;
		return temp;
	}
}
int delete_front(Deque* D)
{
	if (is_empty(D))
	{
		printf("Underflow");
		exit(1);
	}
	else
	{
		int temp = D->data[(D->front + 1) % MAX_SIZE];
		D->front = (D->front + 1) % MAX_SIZE;
		return temp;
	}
}
int get_rear(Deque* D)
{
	return D->data[D->rear];
}
int get_front(Deque* D)
{
	return D->data[D->front];
}