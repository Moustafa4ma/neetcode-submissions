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
    ListNode* reverseList(ListNode* head) {
        if(!head) return head;
        ListNode* newNext = nullptr;
        ListNode* t = head->next;
        while(head->next){
            t = head->next;
            head->next = newNext;
            newNext = head;
            head = t;
        }
        head->next = newNext;
    return head;
    }
};
