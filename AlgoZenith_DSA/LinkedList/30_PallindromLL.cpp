/*
Given a singly linked list of integers. The task is to check if the given linked list is palindrome or not.

Examples:

Input: LinkedList: 1->2->1->1->2->1
Output: true
Explanation: The given linked list is 1->2->1->1->2->1 , which is a palindrome and Hence, the output is true.

Input: LinkedList: 1->2->3->4
Output: false
Explanation: The given linked list is 1->2->3->4, which is not a palindrome and Hence, the output is false.

Expected Time Complexity: O(n)
Expected Auxiliary Space: O(1) 

*/
#include <bits/stdc++.h>

using namespace std;


struct Node {
  int data;
  struct Node *next;
  Node(int x) {
    data = x;
    next = NULL;
  }
};


class Solution {
  public:
    // Function to check whether the list is palindrome.
    
    Node * reverse(Node * head){
        
        Node * cur = head , *prev = NULL;
        
        while(cur){
            Node * next = cur->next;
            cur->next = prev;
            prev = cur;
            cur = next;
        }
        return prev;
    }
    bool isPalindrome(Node *head) {
        // Your code here
        
        // find middle
        
        Node * slow = head , *fast = head;
        
        while(fast and fast->next){
            slow = slow->next;
            fast = fast->next->next;
        }
        
        
        Node * head2 = reverse(slow);
        slow->next= NULL;
        
   
        
        while(head and head2){
            if(head->data != head2->data){
                return false;
                
            }
            head = head->next;
            head2 = head2->next;
        }
        return true;
        
         
    }
};