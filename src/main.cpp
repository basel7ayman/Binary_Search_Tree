#include <iostream>

#include "../include/tree.hpp"

using namespace std;

int main() {
  Tree t;
  t.add(50);
  t.add(50);
  t.add(40);
  t.add(30);
  t.add(45);
  t.add(60);
  t.add(70);
  t.add(65);
  t.add(31);
  t.add(32);
  //   int parentData = t.getParentData(60);
  //   cout << t.getParentData(60) << endl;
  //   cout << t.getParentData(50) << endl;
  //   cout << t.getParentData(65) << endl;
  //   cout << t.getParentData(45) << endl;
  //   t.getNodeData(60) ? cout << "Found" << endl : cout << "NotFound" << endl;
  //   t.getNodeData(50) ? cout << "Found" << endl : cout << "NotFound" << endl;
  //   t.getNodeData(30) ? cout << "Found" << endl : cout << "NotFound" << endl;
  //   t.getNodeData(100) ? cout << "Found" << endl : cout << "NotFound" <<
  //   endl; cout << t.maxRightData(40) << endl; cout << t.maxRightData(50) <<
  //   endl; cout << t.maxRightData(30) << endl;
  t.displayData();
  t.getHeightDFS();
  t.getHeightBFS();

  return 0;
}