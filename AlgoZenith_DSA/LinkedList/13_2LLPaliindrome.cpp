/*

You are given a Singly Linked List of integers. You have to return true if the linked list is palindrome, else return false.



A Linked List is a palindrome if it reads the same from left to right and from right to left.



Example:
The lists (1 -> 2 -> 1), (3 -> 4 -> 4-> 3), and (1) are palindromes, while the lists (1 -> 2 -> 3) and (3 -> 4) are not.
Detailed explanation ( Input/output format, Notes, Images )
Sample Input 1:
1 2 2 1 -1
Sample Output 1:
True
Explanation for Sample Input 1:
The given list is a palindrome.
Sample Input 2:
3 2 1 -1
Sample Output 2:
False
Constraints :
1 <= 'N' <= 5 * 10^4
-10^9 <= 'data' <= 10^9 and 'data' != -1

Where 'N' is the number of nodes in the linked list and ‘data’ represents the value of the list's nodes.

Time Limit: 1sec
*/

#include<bits/stdc++.h>
using namespace std;

  class Node
    {
    public:
        int data;
        Node *next;
        Node()
        {
            this->data = 0;
            next = NULL;
        }
        Node(int data)
        {
            this->data = data;
            this->next = NULL;
        }
        Node(int data, Node* next)
        {
            this->data = data;
            this->next = next;
        }

    };



Node * reverse(Node * head){
    Node* cur = head , * prev = NULL;

    while(cur){
        Node * next = cur->next;
        cur ->next = prev;
        prev = cur;
        cur = next;
    }

    return prev;
}
// Function to find the middle of the linked list
Node* findMiddle(Node* head) {
    Node* slow = head;
    Node* fast = head;

    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;  // This will point to the middle node
}

// Function to check if the linked list is a palindrome
bool isPalindrome(Node* head) {
    if (!head || !head->next) {
        return true;  // A list with 0 or 1 element is always a palindrome
    }

    // 1. Find the middle of the linked list
    Node* mid = findMiddle(head);

    // 2. Reverse the second half of the linked list
    Node* rev = reverse(mid);

    // 3. CokCode=df0&hvadid=709855510311&hvpos=&hvnetw=g&hvrand=17017181025294819757&hvpone=&hvptwo=&hvqmt=&hvdev=c&hvdvcmdl=&hvlocint=&hvlocphy=9303211&hvtargid=pla-2196610073663&psc=1&mcid=22fc399a9dc43bff989b93af549b695e&gad_source=1mpare the first half and the reversed second half
    Node* cur1 = head;
    Node* cur2 = rev;
    bool isPalin = true;

    while (cur2) {  // Compare until the end of the second half
        if (cur1->data != cur2->data) {
            isPalin = false;
            break;
        }
        cur1 = cur1->next;
        cur2 = cur2->next;
    }

    // 4. (Optional) Restore the original list
    reverse(rev);  // Reverse the second half again to restore the original order

    return isPalin;
}