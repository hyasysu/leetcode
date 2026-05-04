/**
 * Definition for singly-linked list.
 */
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    bool isPalindrome(ListNode *head) {
        if (head == nullptr || head->next == nullptr) {
            return true;
        }

        auto endOfFirstHalf = [](ListNode *head) {
            ListNode *fast = head, *slow = head;
            while (fast->next != nullptr && fast->next->next != nullptr) {
                fast = fast->next->next;
                slow = slow->next;
            }
            return slow;
        };
        auto reverseList = [](ListNode *head) {
            ListNode *prev = nullptr, *cur = head;
            while (cur != nullptr) {
                ListNode *next = cur->next;
                cur->next = prev;
                prev = cur;
                cur = next;
            }
            return prev;
        };

        ListNode *firstHalfEnd = endOfFirstHalf(head);
        ListNode *secondHalfFirst = reverseList(firstHalfEnd->next);

        ListNode *p1 = head;
        ListNode *p2 = secondHalfFirst;
        while (p2 != nullptr) {
            if (p1->val != p2->val) {
                return false;
            }
            p1 = p1->next;
            p2 = p2->next;
        }
        return true;
    }
};