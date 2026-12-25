#include "../../include/singly_linked_list.h"
#include "../../include/utils.h"
#include <queue>
#include <vector>

// Using a Min-Heap
class Solution {
public:
  ListNode *mergeKLists(std::vector<ListNode *> &lists) {
    auto cmp = [](ListNode *a, ListNode *b) { return a->val > b->val; };
    std::priority_queue<ListNode *, std::vector<ListNode *>, decltype(cmp)> pq;

    for (auto node : lists)
      if (node)
        pq.push(node);

    ListNode dummy;
    ListNode *curr = &dummy;

    while (!pq.empty()) {
      ListNode *node = pq.top();
      pq.pop();

      curr->next = node;
      curr = curr->next;

      if (node->next)
        pq.push(node->next);
    }

    return dummy.next;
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
