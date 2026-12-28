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

    void reverse(ListNode*& head){
        ListNode *newNext = nullptr , *newPrev = nullptr;

        while(head){
            newPrev = head->next;
            head->next = newNext;
            newNext = head;
            head = newPrev;
        }
        head = newNext;
    }
    void reorderList(ListNode* head) {
        if(!head) return;

        ListNode *sp = head , *fp = head->next;

        while(fp && fp->next){
            sp = sp->next;
            fp = fp->next->next;
        }

        ListNode *second = sp->next;
        sp->next = nullptr;
        ListNode *first = head->next;

        reverse(second);

        ListNode *curr = head;

        while(first || second){
            
            if(second){
                curr->next = second;
                second = second->next;
                curr = curr->next;
            }

            if(first){
                curr->next = first;
                first = first->next;
                curr = curr->next;
            }
        }


        
        
    }
};
