

struct ListNode {
  int data;
  ListNode *next;
  ListNode(int val) : data(val), next(nullptr) {}
};

class LinkedList {
public:
  // constructor
 LinkedList() : head(nullptr) {}
  // Insertion related API's
  // insert at end of the list
  void addLast(int val);
  // insert at the beginning of the list
  void addFront(int val);
  // insert after first occurence of node with particular value
  void add(int val, int afterVal);

  // Deletion related API's
  // delete at end of the list
  void deleteLast();
  // delete at the beginning of the list
  void deleteFront();
  // delete after first occurence of node with particular value
  void deleteNode(int afterVal);

  // clear list
  // deletes all the nodes of the list
  void clearList();

  // return middle element of the list
  // mid - return size/2 (always floor value)
  int getMidBrute();
  int getMid();

  // display the list
  void displayList();
 private:
  ListNode *head;
};
