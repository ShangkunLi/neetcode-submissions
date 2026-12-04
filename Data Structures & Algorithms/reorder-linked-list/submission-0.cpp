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
    void reorderList(ListNode* head) {
        ListNode* fast = head;
        ListNode* slow = head;
        ListNode* prev;

        while(fast && fast->next && slow){
            prev = slow;
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode* newHead1;
        ListNode* newHead2;
        if(fast){
            newHead1 = head;
            newHead2 = slow->next;
            slow->next = nullptr;
        }else{
            newHead1 = head;
            newHead2 = slow;
            prev->next = nullptr;
        }

        ListNode* revPrev = nullptr;
        ListNode* revCurr = newHead2;
        while(revCurr){
            ListNode* next = revCurr->next;
            revCurr->next = revPrev;
            revPrev = revCurr;
            revCurr = next;
        }

        newHead2 = revPrev;

        ListNode* dummy = new ListNode();
        ListNode* curr1 = newHead1;
        ListNode* curr2 = newHead2;
        ListNode* curr = dummy;
        while(curr1 || curr2){
            if(curr1 && curr2){
                curr->next = curr1;
                curr = curr->next;
                curr1 = curr1->next;
                curr->next = curr2;
                curr = curr->next;
                curr2 = curr2->next;
            }else if(curr1){
                curr->next = curr1;
                curr = curr->next;
                curr1 = curr1->next;
            }else{
                curr->next = curr2;
                curr = curr->next;
                curr2 = curr2->next;
            }
        }

        head = dummy->next;
    }
};
