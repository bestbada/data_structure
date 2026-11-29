#include <stdio.h>
#include <stdlib.h>
typedef struct Queue
{
	int data;
	struct Queue *next;
}Queue;
Queue *front, *rear;

Queue* alloc_node(int e)
{
	Queue *Q = (Queue*)malloc(sizeof(Queue));
	Q->data = e;
	Q->next = NULL;
	return Q;
}
int is_empty(void)
{
	if (front == NULL)
	{
		return 1;
	}
	return 0;
}
void enqueue(int e)
{	
	Queue* Q = alloc_node(e);
	if (is_empty())
	{
		rear = Q;
		front = Q;
	}
	else
	{
		rear->next = Q;
		rear = Q;
	}
}
int dequeue(void)
{
	if (is_empty())
	{
		printf("Underflow");
		exit(1);
	}
	else
	{
		int temp = front->data;
		Queue* Q = front;
		front = front->next;
		if (front == NULL)
			rear = NULL;
		free(Q);
		return temp;
	}
}
int main(void)
{
	// 데이터 삽입
	enqueue(10);
	enqueue(20);
	enqueue(30);

	// 데이터 추출 및 출력
	printf("꺼낸 데이터: %d\n", dequeue()); // 10
	printf("꺼낸 데이터: %d\n", dequeue()); // 20
	printf("꺼낸 데이터: %d\n", dequeue()); // 30

	// 큐가 완전히 비어있는 상태에서 dequeue 시도
	printf("꺼낸 데이터: %d\n", dequeue()); // Underflow 출력 후 프로그램 종료

	return 0;
}