#include "queue.h"
#include <algorithm> // для std::min
using namespace std;

// ===== Ініціалізація черги =====
void initQueue(Queue& q) {
    q.front = q.rear = NULL;
}

// ===== Додавання елемента у чергу =====
void enqueue(Queue& q, long long value) {
    Node* tmp = new Node;
    tmp->info = value;
    tmp->next = NULL;
    if (q.rear == NULL) {
        q.front = q.rear = tmp;
    }
    else {
        q.rear->next = tmp;
        q.rear = tmp;
    }
}

// ===== Видалення елемента з черги =====
long long dequeue(Queue& q) {
    if (q.front == NULL) return -1;
    Node* tmp = q.front;
    long long value = tmp->info;
    q.front = q.front->next;
    if (q.front == NULL) q.rear = NULL;
    delete tmp;
    return value;
}

// ===== Перевірка, чи порожня черга =====
bool isEmpty(Queue q) {
    return q.front == NULL;
}

// ===== Вивід черги =====
void printQueue(Queue q) {
    Node* current = q.front;
    while (current != NULL) {
        cout << current->info << " ";
        current = current->next;
    }
    cout << endl;
}

// ===== Генерація n чисел з множниками 2,3,5 =====
Queue generateNumbers(int n) {
    Queue q2, q3, q5, result;
    initQueue(q2);
    initQueue(q3);
    initQueue(q5);
    initQueue(result);

    enqueue(q2, 2);
    enqueue(q3, 3);
    enqueue(q5, 5);

    for (int i = 0; i < n; i++) {
        long long nextNum = min(q2.front->info, min(q3.front->info, q5.front->info));
        enqueue(result, nextNum);

        if (nextNum == q2.front->info) enqueue(q2, nextNum * 2), dequeue(q2);
        if (nextNum == q3.front->info) enqueue(q3, nextNum * 3), dequeue(q3);
        if (nextNum == q5.front->info) enqueue(q5, nextNum * 5), dequeue(q5);
    }

    return result;
}