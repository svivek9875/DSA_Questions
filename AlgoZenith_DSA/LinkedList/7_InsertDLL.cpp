#include <bits/stdc++.h> 
/************************************************************

    Following is the linkedList class structure:

    class Node {
    public:
        int data;
        Node *next;
        Node *prev;

        Node(int val) {
            this->data = val;
            next = NULL;
            prev = NULL;
        }
        ~Node() {
            if(next != NULL || prev != NULL){
                delete next;
            }
        }
};

************************************************************/

Node* insert(int k, int val, Node *head) {
    // Write Your Code Here.

   Node *newn = new Node(val);

    // Case 1: Insert at the beginning (k == 0)
    if (k == 0) {
        newn->next = head;
        if (head != NULL) {
            head->prev = newn;
        }
        return newn;  // New node becomes the new head
    }

    // Traverse to the kth position (or until the end of the list)
    Node *cur = head;
    for (int i = 0; i < k - 1 && cur != NULL; i++) {
        cur = cur->next;
    }

    // Case 2: k is out of bounds (return original head)
    if (cur == NULL) {
        delete newn;  // Avoid memory leak
        return head;
    }

    // Insert the new node at the kth position
    newn->next = cur->next;
    newn->prev = cur;

    if (cur->next != NULL) {
        cur->next->prev = newn;
    }
    cur->next = newn;

    return head;  
}

