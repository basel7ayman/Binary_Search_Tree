
#include "../include/tree.hpp"

Tree::Tree() { root = nullptr; }

NodeTree* Tree::getNodeByData(int data) {
  NodeTree* current = root;

  while (current != nullptr) {
    if (data == current->data) {
      return current;
    } else if (data > current->data) {
      current = current->right;
    } else {
      current = current->left;
    }
  }

  return nullptr;
}

NodeTree* Tree::getParent(int data) {
  NodeTree* current = root;
  NodeTree* parent = nullptr;

  while (current != nullptr && current->data != data) {
    parent = current;

    if (data > current->data) {
      current = current->right;
    } else {
      current = current->left;
    }
  }

  if (current == nullptr || current == root) {
    return nullptr;
  }

  return parent;
}

void Tree::add(int data) {
  NodeTree* newNode = new NodeTree(data);

  if (root == nullptr) {
    root = newNode;
    root->left = nullptr;
    root->right = nullptr;
    return;
  }

  NodeTree* current = root;
  NodeTree* parent = nullptr;

  while (current != nullptr) {
    parent = current;

    if (data < current->data) {
      current = current->left;
    } else if (data == current->data) {
      delete newNode;
      return;
    } else {
      current = current->right;
    }
  }

  if (data > parent->data) {
    parent->right = newNode;
  } else {
    parent->left = newNode;
  }
}

bool Tree::getNodeData(int data) { return getNodeByData(data) != nullptr; }

int Tree::getParentData(int data) {
  NodeTree* current = getParent(data);

  if (current != nullptr) {
    return current->data;
  }

  return -1;
}

NodeTree* Tree::maxRight(int data) {
  NodeTree* current = getNodeByData(data);

  if (current == nullptr) {
    return nullptr;
  }

  while (current->right != nullptr) {
    current = current->right;
  }

  return current;
}

int Tree::maxRightData(int data) {
  NodeTree* current = maxRight(data);

  if (current == nullptr) {
    return -1;
  }

  return current->data;
}

void Tree::removeNode(int data) {
  NodeTree* current = getNodeByData(data);

  if (current == nullptr) {
    return;
  }

  NodeTree* parent = getParent(data);
  NodeTree* replacement = nullptr;

  // No children
  if (current->left == nullptr && current->right == nullptr) {
    replacement = nullptr;
  }

  // Left child only
  else if (current->right == nullptr) {
    replacement = current->left;
  }

  // Right child only
  else if (current->left == nullptr) {
    replacement = current->right;
  }

  // Two children
  else {
    NodeTree* predecessorParent = current;
    NodeTree* predecessor = current->left;

    while (predecessor->right != nullptr) {
      predecessorParent = predecessor;
      predecessor = predecessor->right;
    }

    if (predecessorParent != current) {
      predecessorParent->right = predecessor->left;
      predecessor->left = current->left;
    }

    predecessor->right = current->right;

    replacement = predecessor;
  }

  // Replace current node
  if (parent == nullptr) {
    root = replacement;
  } else if (parent->left == current) {
    parent->left = replacement;
  } else {
    parent->right = replacement;
  }

  delete current;
}

void Tree::displayNodeData(NodeTree* current) {
  if (current == nullptr) {
    return;
  }
  displayNodeData(current->left);
  std::cout << current->data << "-->";
  displayNodeData(current->right);
}

void Tree::displayData() {
  NodeTree* current = root;
  displayNodeData(current);
  std::cout << std::endl;
}

int Tree::getHeightDFS(NodeTree* current) {
  if (current == nullptr) return 0;

  int leftHeight = getHeightDFS(current->left);
  int rightHeight = getHeightDFS(current->right);
  int x = leftHeight > rightHeight ? leftHeight : rightHeight;
  return (1 + x);
}

void Tree::getHeightDFS() { std::cout << getHeightDFS(root) << std::endl; }

int Tree::getHeightBFS(NodeTree* current) {
  if (current == nullptr) {
    return 0;
  }
  Queue q;
  q.enqueue(current);
  int h = 0;
  while (!q.isEmpty()) {
    int level = q.size();
    for (int i = 0; i < level; i++) {
      NodeTree* t = q.dequeue();
      if (t->left != nullptr) {
        q.enqueue(t->left);
      }
      if (t->right != nullptr) q.enqueue(t->right);
    }
    h++;
  }
  return h;
}

void Tree::getHeightBFS() { std::cout << getHeightBFS(root) << std::endl; }
