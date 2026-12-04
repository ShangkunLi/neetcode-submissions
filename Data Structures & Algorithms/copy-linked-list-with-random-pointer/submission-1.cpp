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
        unordered_map<Node*, Node*> old2cp;
        Node* curr = head;
        while(curr){
            Node* cp = new Node(curr->val);
            old2cp[curr] = cp;
            curr = curr->next;
        }

        curr = head;
        while(curr){
            Node* cp = old2cp[curr];
            cp->next = old2cp[curr->next];
            cp->random = old2cp[curr->random];
            curr = curr->next;
        }

        return old2cp[head];
    }
};
