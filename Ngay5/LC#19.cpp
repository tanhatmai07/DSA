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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if (head == nullptr) return head;
        ListNode* tail = head;
        int count = 1;
        while (tail->next != nullptr)
        {
            tail = tail->next;
            count++;
        }
        if (n == count)
        {
            ListNode* p = head;
            head = p->next;
            delete p;
            return head;
        }
        ListNode* fast = head;
        ListNode* slow = head;
        for (int i = 0; i < n; i++)
        {
            fast = fast->next;
        }
        while (fast != nullptr && fast->next != nullptr)
        {
            slow = slow->next;
            fast = fast->next;
        }
        ListNode* p = slow->next;
        slow->next = p->next;
        delete p;
        return head;
    }
};