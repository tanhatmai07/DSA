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
    void addTail(ListNode*& head, ListNode*& tail, int x)
    {
        ListNode* p = new ListNode(x);
        if (head == NULL)
        {
            head = tail = p;
            return;
        }
        tail->next = p;
        tail = p;
        p->next = NULL;
    }
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* head = NULL;
        ListNode* tail = NULL;
        while (list1 != NULL && list2 != NULL)
        {
            if (list1->val <= list2->val)
            {
                addTail(head, tail, list1->val);
                list1 = list1->next;
            }

            else if (list1->val > list2->val)
            {
                addTail(head, tail, list2->val);
                list2 = list2->next;
            }
        }
        while (list1 != NULL)
        {
            addTail(head, tail, list1->val);
            list1 = list1->next;
        }
        while (list2 != NULL)
        {
            addTail(head, tail, list2->val);
            list2 = list2->next;
        }
        return head;
    }
};