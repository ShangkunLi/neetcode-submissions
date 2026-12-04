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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* curr1 = l1;
        ListNode* curr2 = l2;
        ListNode* dummy = new ListNode();
        ListNode* curr = dummy;

        int carry = 0;
        while(curr1 || curr2){
            int res;
            if(curr1 && curr2){
                res = (curr1->val + curr2->val + carry) % 10;
                carry = (curr1->val + curr2->val + carry) / 10;
                curr1 = curr1->next;
                curr2 = curr2->next;
            }else if(curr1){
                res = (curr1->val + carry) % 10;
                carry = (curr1->val + carry) / 10;
                curr1 = curr1->next;
            }else{
                res = (curr2->val + carry) % 10;
                carry = (curr2->val + carry) / 10;
                curr2 = curr2->next;
            }
            ListNode* resNode = new ListNode(res);
            curr->next = resNode;
            curr = curr->next;
        }

        if(carry){
            ListNode* carryNode = new ListNode(carry);
            curr->next = carryNode;
        }

        return dummy->next;
    }
};
