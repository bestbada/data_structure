#include <stdio.h>
#include <stdlib.h>
#define MAX_SIZE 4
int front = 0, rear = 0;
int data[MAX_SIZE];
int is_full(void)
{
	if ((rear + 1) % MAX_SIZE == front)
		return 1;
	return 0;
}
int is_empty(void)
{
	if (front == rear)
		return 1;
	return 0;
}
void enqueue(int e)
{ 
	if (is_full())
		printf("full \n");
	else
	{
		rear = (rear + 1) % MAX_SIZE;
		data[rear] = e;
	}
}
int dequeue(void)
{ 
	if (is_empty())
	{
		printf("empty \n");
		return -1;
	}

	else
	{
		front = (front+1) % MAX_SIZE;
		return data[front];
	}
}
int main(void)
{
	// 1. 데이터 직접 삽입 (배열 변수 이름을 쓰지 말고 숫자를 직접 넣으세요)
	enqueue(10); // front=0, rear=1 -> data[1] = 10
	enqueue(20); // front=0, rear=2 -> data[2] = 20
	enqueue(30); // front=0, rear=3 -> data[3] = 30

	// MAX_SIZE가 4이므로 4번째는 공간이 없어 "full"이 출력되어야 정상입니다.
	enqueue(40);

	// 2. 데이터 추출 테스트
	// dequeue()가 반환한 값을 printf로 바로 출력합니다.
	printf("꺼낸 데이터: %d\n", dequeue()); // 10 (front가 1로 이동하며 data[1] 반환)
	printf("꺼낸 데이터: %d\n", dequeue()); // 20 (front가 2로 이동하며 data[2] 반환)
	printf("꺼낸 데이터: %d\n", dequeue()); // 30 (front가 3로 이동하며 data[3] 반환)

	// 3. 큐가 완전히 비었으므로 한 번 더 꺼내면 "empty"가 나와야 합니다.
	printf("꺼낸 데이터: %d\n", dequeue());

	return 0;
}