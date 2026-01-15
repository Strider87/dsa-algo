#include <iostream>
#include "linked_list.h"

void
LinkedList::addLast(int val) {
  // first fill the head node if empty
  if (!head) {
    head = new ListNode(val);
    return;
  }

  ListNode *current = head;
  while (current->next) {
    current = current->next;
  }

  ListNode *newNode = new ListNode(val);
  current->next = newNode;
}

void
LinkedList::addFront(int val) {
  ListNode *newNode = new ListNode(val);
  newNode->next = head;
  head = newNode;
}

void
LinkedList::add(int val, int afterVal) {
  // return if head empty
  if (!head) {
    std::cout << "List empty" << std::endl;
    return;
  }

  ListNode *current = head;
  while (current && (current->data != afterVal)) {
    current = current->next;
  }

  if (!current) {
    std::cout << "No node exists with val: " << afterVal << std::endl;
    return;
  }

  ListNode* newNode = new ListNode(val);
  newNode->next = current->next;
  current->next = newNode;
}

void
LinkedList::displayList() {
  if (!head) {
    std::cout << "List empty!!" << std::endl;
    return;
  }

  ListNode *current = head;
  while (current) {
    std::cout << current->data << " ";
    current = current->next;
  }
  std::cout << std::endl;
}

void
LinkedList::deleteLast() {
  if (!head) {
    std::cout << "List empty, nothing to delete!!" << std::endl;
    return;
  }

  ListNode *current = head;
  ListNode *prev = head;
  while (current->next) {
    prev = current;
    current = current->next;
  }

  // check if the deleted node is the head node
  if (current == head) {
    delete head;
    head = nullptr;
    return;
  }
  // delete the last node
  delete current;
  current = nullptr;

  // ensure prev node now points to null to
  // indicate the last node
  prev->next = nullptr;
}

void
LinkedList::deleteFront() {
  if (!head) {
    std::cout << "List is empty, nothing to delete!!" << std::endl;
    return;
  }

  ListNode *delNode = head;
  head = head->next;
  delete delNode;
  delNode = nullptr;
}

void
LinkedList::deleteNode(int afterVal) {
  if (!head) {
    std::cout << "List is empty, nothing to delete!!" << std::endl;
    return;
  }

  // I could be deleting after the head - if nothing exists notify user, else
  // continue with delete as usual
  ListNode *current = head;
  ListNode *prev = nullptr;
  while (current && (current->data != afterVal)) {
    prev = current;
    current = current->next;
  }

  if (!current) {
    std::cout << "No node exists with val, " << afterVal << " Nothing to delete!!"
	      << std::endl;
    return;
  }

  if (!prev) {
    std::cout << "No node exists after head, nothing to delete!!" << std::endl;
    return;
  }

  prev->next = current->next;
  delete current;
  current = nullptr;
}

void
LinkedList::clearList() {
  if (!head) {
    std::cout << "List empty, nothing to clear in list!!" << std::endl;
    return;
  }

  while (head) {
    ListNode *temp = head;
    head = head->next;
    delete temp;
    temp = nullptr;
  }
}

int
LinkedList::getMidBrute() {
  // Algo:
  // In the brute way,
  // I would iterate the list and keep a count
  // of the number of elements in the list
  // Then re-iterate the list and return the size/2 (floor value)

  if (!head) {
    std::cout << "List empty, nothing to return!!" << std::endl;
    return -1;
  }

  int size = 0;
  ListNode *current = head;
  while (current) {
    ++size;
    current = current->next;
  }

  current = head;
  for (int index = 0; index < size/2; ++index) {
    current = current->next;
  }

  return current->data;
}

int LinkedList::getMid() {
  if (!head) {
    std::cout << "List empty, nothing to return!!" << std::endl;
    return -1;
  }
  ListNode *slow = head;
  ListNode *fast = head;
  while (fast->next && fast->next->next) {
    slow = slow->next;
    fast = fast->next->next;
  }

  return slow->data;
}
