#include <iostream>
#include <vector>

#include "linked_list.h"

using namespace std;

int main() {
  LinkedList list{};
  list.addLast(10);
  list.addLast(20);
  list.addLast(30);

  list.addFront(5);
  list.addFront(1);

  list.add(15, 10);
  list.add(25, 20);
  list.add(0, 1);

  list.displayList();

  /*
  std::cout << "delete the last node" << std::endl;
  list.deleteLast();
  list.deleteLast();
  list.deleteLast();
  list.deleteLast();
  list.deleteLast();
  list.deleteLast();
  list.deleteLast();
  list.displayList();
  */

  /*
  std::cout << "delete from the first node" << std::endl;
  list.deleteFront();
  list.deleteFront();
  list.deleteFront();
  list.deleteFront();
  list.deleteFront();
  list.deleteFront();
  list.deleteFront();
  list.deleteFront();
  list.displayList();
  */


  /*
  std::cout << "delete a node after a value" << std::endl;
  list.deleteNode(30);
  list.deleteNode(20);
  list.displayList();
  list.clearList();
  list.displayList();

  list.addFront(10);
  list.deleteNode(10);
  */

  std::cout << "testing mid value using brute" << std::endl;
  std::cout << "mid value in list: " << list.getMidBrute() << std::endl;
  std::cout << "mid value in list efficient: " << list.getMid() << std::endl;
  std::cout << "testing the same on array for comparison" << std::endl;
  std::vector<int> arr1{1, 0, 5, 10, 15, 20, 25, 30};
  std::cout << "mid value in arr: " << arr1[arr1.size()/2] << std::endl;
  std::cout << "testing odd list" << std::endl;
  list.deleteLast();
  list.displayList();
  std::cout << "mid value in list: " << list.getMidBrute() << std::endl;
  std::cout << "mid value in list efficient: " << list.getMid() << std::endl;
  std::cout << "testing the same on array for comparison" << std::endl;
  std::vector<int> arr{1, 0, 5, 10, 15, 20, 25};
  std::cout << "mid value in arr: " << arr[arr.size()/2] << std::endl;

  LinkedList list2;
  list2.addFront(20);
  list2.addFront(10);
  list2.displayList();
  std::cout << list2.getMidBrute() << std::endl;
  std::cout << list2.getMid() << std::endl;
  std::vector<int> arr_test{10, 20};
  std::cout << arr_test[arr_test.size()/2] << std::endl;

  return 0;
}
