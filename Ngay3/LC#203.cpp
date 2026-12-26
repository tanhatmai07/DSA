/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* removeElements(ListNode* head, int val) {
        if (head == NULL) return head;
        ListNode* c = head;
        while (head != NULL && head->val == val)
        {
            ListNode* t = head;
            head = t->next;
            c = head;
            delete t;
        }
        if (head == NULL) return head;
        while (c->next != NULL)
        {
            if (c->next->val == val)
            {
                ListNode* t = c->next;
                c->next = c->next->next;
                delete t;
            }
            else
                c = c->next;
        }
        return head;
    }
};