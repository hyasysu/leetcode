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
    ListNode *removeNthFromEnd(ListNode *head, int n) {
        ListNode dummy(0, head);
        ListNode *cur = &dummy;
        stack<ListNode *> st;
        while (cur) {
            st.push(cur);
            cur = cur->next;
        }
        for (int i = 0; i < n; ++i) {
            st.pop();
        }
        ListNode *prev = st.top();
        prev->next = prev->next->next;
        return dummy.next;
    }
};