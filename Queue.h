#pragma once
#pragma once
#include <iostream>

// ===== Елемент черги =====
struct Node {
    long long info;  // число
    Node* next;
};

// ===== Черга =====
struct Queue {
    Node* front;
    Node* rear;
};

// ===== Прототипи функцій =====
void initQueue(Queue& q);
void enqueue(Queue& q, long long value);
long long dequeue(Queue& q);
bool isEmpty(Queue q);
void printQueue(Queue q);
Queue generateNumbers(int n);