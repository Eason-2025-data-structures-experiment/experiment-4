#ifndef QUEUE_2_H
#define QUEUE_2_H

typedef struct QueueNode {
	int queue[100];
	int front;
	int count;
} QueueNode;

void QueueInit(QueueNode* Q);

int QueueNotEmpty(QueueNode Q);

int QueueAppend(QueueNode* Q, int x);

int QueueDelete(QueueNode* Q, int* x);

int QueueGet(QueueNode Q, int* x);

#endif // !QUEUE_H
