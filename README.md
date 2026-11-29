# data_structure

C로 직접 구현한 기본 자료구조 연습 코드입니다.

| 파일 | 자료구조 | 구현한 연산 |
|---|---|---|
| [Queue.c](./Queue.c) | 원형 큐 (배열, `MAX_SIZE` 4) | `enqueue`, `dequeue`, `is_full`, `is_empty` |
| [Linked_Queue.c](./Linked_Queue.c) | 연결 리스트 큐 | `alloc_node`, `enqueue`, `dequeue`, `is_empty` |
| [Dequeue.c](./Dequeue.c) | 원형 덱 (배열, `MAX_SIZE` 6) | `add_front`, `add_rear`, `delete_front`, `delete_rear`, `get_rear` 등 |
| [Tree.c](./Tree.c) | 이진 탐색 트리 | 삽입, 중위 순회, 탐색, 삭제, 최댓값·최솟값, 노드 합계, 메모리 해제 |
| [Graph_Linked.c](./Graph_Linked.c) | 인접 리스트 그래프 | 방향·무방향 간선 추가, 그래프 출력 |

## 실행

`Queue.c`와 `Linked_Queue.c`는 `main` 함수가 있어 바로 실행할 수 있습니다.

```bash
gcc Queue.c -o queue && ./queue
```

`Dequeue.c`, `Tree.c`, `Graph_Linked.c`는 함수 구현만 있고 `main`이 없습니다. 테스트하려면 `main`을 추가해야 합니다.
