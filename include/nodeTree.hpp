#ifndef NODETREE_HPP
#define NODETREE_HPP

class NodeTree {
 public:
  int data;
  NodeTree* left;
  NodeTree* right;
  NodeTree(int);
};

#endif  // NODETREE_HPP