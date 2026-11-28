#ifndef QUEUE_HPP
#define QUEUE_HPP

#include <iostream>
#include <stdexcept>

#include "../include/node.hpp"
#include "../include/nodeTree.hpp"

#define LOG(str) std::cout << str << std::endl  // Macors

class Queue {
 private:
  Node* head;
  Node* tail;
  int count;

 public:
  Queue();
  ~Queue();

  void enqueue(NodeTree*);
  NodeTree* dequeue();
  bool isEmpty();
  int size();
};

#endif  // QUEUE_HPP
