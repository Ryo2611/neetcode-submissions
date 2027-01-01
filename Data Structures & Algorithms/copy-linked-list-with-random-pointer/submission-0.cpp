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
        unordered_map<Node*, Node*> oldToNew;
        oldToNew[nullptr] = nullptr;

        // 1. Create copies of all nodes
        Node* curr = head;

        while (curr != nullptr) {
            oldToNew[curr] = new Node(curr->val);
            curr = curr->next;
        }

        // 2. Connect next and random pointers
        curr = head;

        while (curr != nullptr) {
            Node* copy = oldToNew[curr];

            copy->next = oldToNew[curr->next];
            copy->random = oldToNew[curr->random];

            curr = curr->next;
        }

        // 3. Return the copied head
        return oldToNew[head];
    }
};
