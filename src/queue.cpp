#include "../include/queue.hpp"

Queue::Queue() {
  count = 0;
  head = nullptr;
  tail = nullptr;
}

void Queue::enqueue(NodeTree* value) {
  Node* current = new Node(value);
  if (isEmpty()) {
    head = current;
    tail = current;
  } else {
    tail->next = current;
    tail = current;
  }
  count++;
}

NodeTree* Queue::dequeue() {
  if (isEmpty()) throw std::out_of_range("Queue is Empty");

  Node* oldHead = head;
  NodeTree* current = oldHead->data;

  if (head == tail) {
    head = tail = nullptr;
  } else {
    head = head->next;
  }

  delete oldHead;
  count--;

  return current;
}

bool Queue::isEmpty() { return head == nullptr ? true : false; }

Queue::~Queue() {
  Node* current = head;

  while (current != nullptr) {
    Node* nextNode = current->next;

    delete current;

    current = nextNode;
  }

  head = nullptr;
  tail = nullptr;
  count = 0;
}

int Queue::size() { return count; }