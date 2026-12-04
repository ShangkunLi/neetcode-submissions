/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        Node* curr;
        curr = head;
        if(!head){
            return nullptr;
        }

        while(curr){
            Node* cp = new Node(curr->val);
            Node* tmp = curr->next;

            curr->next = cp;
            cp->next = tmp;

            curr = tmp;
        }

        curr = head;
        while(curr){
            Node* cp = curr->next;
            cp->random = curr->random ? curr->random->next : nullptr;
            curr = curr->next->next;
        }

        Node* newHead = head->next;
        curr = head;
        while(curr){
            Node* cp = curr->next;
            Node* tmp = cp->next;
            curr->next = tmp;
            cp->next = tmp ? tmp->next : nullptr;
            curr = tmp;
        }

        return newHead;
    }
};
