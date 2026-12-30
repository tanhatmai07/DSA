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
    ListNode* addTail(ListNode* head, int x)
    {
        ListNode* p = new ListNode(x);
        if (head == NULL)
        {
            head = p;
            return head;
        }
        ListNode* tail = head;
        while (tail->next != NULL) tail = tail->next;
        tail->next = p;
        p->next = NULL;
        return head;
    }
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* r = NULL;
        int c = 0;
        while (l1 != NULL || l2 != NULL || c != 0)
        {
            int sumd = 0;
            sumd += c;
            if (l1 != NULL)
            {
                sumd += l1->val;
                l1 = l1->next;
            }
            if (l2 != NULL) {
                sumd += l2->val;
                l2 = l2->next;
            }
            if (sumd > 9)
            {
                sumd = sumd % 10;
                c = 1;
            }
            else c = 0;
            r = addTail(r, sumd);
        }
        return r;
    }
};