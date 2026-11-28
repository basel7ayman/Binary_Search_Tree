#include "../include/node.hpp"

Node::Node(NodeTree* data) {
  this->data = data;
  next = nullptr;
}