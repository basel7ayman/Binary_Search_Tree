
#ifndef TREE_HPP
#define TREE_HPP

#include <iostream>

#include "../include/nodeTree.hpp"
#include "../include/queue.hpp"

class Tree {
 private:
  NodeTree* root;

  NodeTree* getNodeByData(int);
  NodeTree* getParent(int);
  void displayNodeData(NodeTree*);
  NodeTree* maxRight(int);
  int getHeightDFS(NodeTree*);
  int getHeightBFS(NodeTree*);

 public:
  Tree();

  void add(int);

  bool getNodeData(int);
  int getParentData(int);

  int maxRightData(int);

  void removeNode(int);
  void displayData();
  void getHeightDFS();
  void getHeightBFS();
};

#endif
