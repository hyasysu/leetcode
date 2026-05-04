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
    ListNode *mergeKLists(vector<ListNode *> &lists) {
        ListNode dummy;
        int n = static_cast<int>(lists.size());
        return merge(lists, 0, n - 1);
    }

    ListNode *merge(vector<ListNode *> &lists, int l, int r) {
        if (l == r) {
            return lists[l];
        }
        if (l > r) {
            return nullptr;
        }
        int mid = (l + r) >> 1;
        return mergeTwoLists(merge(lists, l, mid), merge(lists, mid + 1, r));
    }

    ListNode *mergeTwoLists(ListNode *a, ListNode *b) {
        if (!a || !b) {
            return a ? a : b;
        }
        ListNode dummy, *tail = &dummy, *pa = a, *pb = b;
        while (pa && pb) {
            if (pa->val < pb->val) {
                tail->next = pa;
                pa = pa->next;
            } else {
                tail->next = pb;
                pb = pb->next;
            }
            tail = tail->next;
        }
        tail->next = pa ? pa : pb;
        return dummy.next;
    }
};