#include "../../include/singly_linked_list.h"
#include "../../include/utils.h"
#include <vector>

class Solution {
public:
  ListNode *mergeKLists(std::vector<ListNode *> &lists) {
    ListNode *dummy = new ListNode();
    ListNode *curr = dummy;

    int remaining = 0;
    for (auto l : lists)
      if (l != nullptr)
        remaining++;

    while (remaining > 0) {
      ListNode *minNode = nullptr;
      ListNode **listNode = nullptr;
      for (ListNode *&head : lists)
        if (head != nullptr &&
            (minNode == nullptr || head->val < minNode->val)) {
          minNode = head;
          listNode = &head;
        }
      curr->next = new ListNode(minNode->val);
      curr = curr->next;
      *listNode = minNode->next;
      if (*listNode == nullptr)
        remaining--;
    }
    return dummy->next;
  }
};

int main() {
  printTitle("Merge k Sorted Lists");
  ListNode *l1 = arrayToLinkedList({1, 4, 5});
  ListNode *l2 = arrayToLinkedList({1, 3, 4});
  ListNode *l3 = arrayToLinkedList({2, 6});
  std::vector<ListNode *> lists = {l1, l2, l3};
  ListNode *result = timedCall(&Solution::mergeKLists, Solution{}, lists);
  printLinkedList(result);
  return 0;
}
