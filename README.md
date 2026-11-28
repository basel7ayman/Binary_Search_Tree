# Binary Search Tree

A C++ implementation of a Binary Search Tree (BST) with node insertion, searching, deletion, parent lookup, inorder display, and tree-height calculations.

## Features

- Insert integer values
- Ignore duplicate values
- Search for a value
- Find a node's parent
- Find the rightmost node in a node's subtree
- Remove nodes with zero, one, or two children
- Display values in inorder traversal
- Calculate height using DFS or BFS

## Project Structure

```text
.
├── include/
│   ├── node.hpp
│   ├── nodeTree.hpp
│   ├── queue.hpp
│   └── tree.hpp
├── src/
│   ├── main.cpp
│   ├── node.cpp
│   ├── nodeTree.cpp
│   ├── queue.cpp
│   └── tree.cpp
└── main
```

## Requirements

- A C++ compiler such as `g++`
- Linux, macOS, or Windows with a compatible C++ toolchain

## Build

From the project root, compile all source files:

```bash
g++ -g ./src/*.cpp -o main
```

## Run

```bash
./main
```

The example in `src/main.cpp` inserts values into the tree and prints:

- The inorder traversal
- The tree height calculated with DFS
- The tree height calculated with BFS

For the values used by the example, expected output is:

```text
30-->31-->32-->40-->45-->50-->60-->65-->70-->
5
5
```

## Tree API

The main operations are provided by `Tree`:

```cpp
Tree tree;

tree.add(50);
tree.add(40);
tree.add(60);

bool found = tree.getNodeData(40);
int parent = tree.getParentData(60);
int rightmost = tree.maxRightData(40);

tree.removeNode(40);
tree.displayData();

tree.getHeightDFS();
tree.getHeightBFS();
```

### API notes

- `add(int)` inserts a value. Duplicate values are not inserted.
- `getParentData(int)` returns `-1` when the node or parent is not found.
- `maxRightData(int)` returns `-1` when the node is not found.
- `displayData()` prints values from the left subtree to the right subtree.
- `getHeightDFS()` and `getHeightBFS()` print the tree height.

## Time Complexity

| Operation | Average | Worst case |
|---|---:|---:|
| Insert | O(log n) | O(n) |
| Search | O(log n) | O(n) |
| Find parent | O(log n) | O(n) |
| Delete | O(log n) | O(n) |
| Traversal | O(n) | O(n) |
| Height | O(n) | O(n) |

The worst-case behavior occurs when the BST is skewed.

## References

- [ChatGPT reference 1](https://chatgpt.com/share/6b0aa5a1-2864-83e9-a535-8d762df02d57)
- [ChatGPT reference 2](https://chatgpt.com/share/6b0aa5c1-8fc0-83e9-ab71-8a74f5d1024f)
