#include "../../include/singly_linked_list.h"
#include "../../include/utils.h"

// Add ListNode to print() general function

ListNode *addTwoNumbers(ListNode *num1, ListNode *num2) {
  int carry = 0;
  ListNode *dummy = new ListNode();
  ListNode *curr = dummy;
  while (carry != 0 || num1 != nullptr || num2 != nullptr) {
    int sum = carry;
    carry = 0;
    if (num1 != nullptr) {
      sum += num1->val;
      num1 = num1->next;
    }
    if (num2 != nullptr) {
      sum += num2->val;
      num2 = num2->next;
    }
    if (sum >= 10) {
      carry = 1;
      sum -= 10;
    }
    curr->next = new ListNode(sum);
    curr = curr->next;
  }
  return dummy->next;
}

int main() {
  printTitle("Add Two Numbers");
  // ListNode *num1 = arrayToLinkedList({2, 4, 3});
  // ListNode *num2 = arrayToLinkedList({5, 6, 4});
  ListNode *num1 = arrayToLinkedList({7, 8, 9});
  ListNode *num2 = arrayToLinkedList({5, 5});
  ListNode *res = timedCall(addTwoNumbers, num1, num2);
  printLinkedList(res);
  return 0;
}
