#include "../../include/singly_linked_list.h"
#include "../../include/utils.h"
#include <iostream>
#include <unordered_set>
#include <vector>

using namespace std;

bool hasCycle(ListNode *head) {
  unordered_set<ListNode *> nodes;
  ListNode *curr = head;
  while (curr != nullptr) {
    if (nodes.count(curr))
      return true;
    nodes.insert(curr);
    print(nodes);
    curr = curr->next;
  }
  return false;
}

int main() {
  printTitle("Linked List Cycle");

  // create a linked list with a cycle pointing to its second node
  vector<int> nums = {1, 2, 3, 4};
  ListNode *dummy = new ListNode();
  ListNode *curr = dummy;
  for (int x : nums) {
    curr->next = new ListNode(x);
    curr = curr->next;
  }
  ListNode *head = dummy->next;
  curr->next = head->next;

  if (hasCycle(head))
    cout << "The Linked List has a Cycle" << endl;
  else
    cout << "The Linked List does not have any Cycle" << endl;
  return 0;
}
