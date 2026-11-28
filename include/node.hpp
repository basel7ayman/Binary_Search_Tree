#ifndef NODE_HPP
#define NODE_HPP

#include "../include/nodeTree.hpp"

struct Node {
  NodeTree* data;
  Node* next;
  Node(NodeTree*);
};

#endif