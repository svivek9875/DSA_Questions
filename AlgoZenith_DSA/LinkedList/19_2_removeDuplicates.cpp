/*
Problem statement
You are given a linked list of N nodes. Your task is to remove the duplicate nodes from the linked list such that every element in the linked list occurs only once i.e. in case an element occurs more than once, only keep its first occurrence in the list.

For example :
Assuming the linked list is 3 -> 2 -> 3 -> 4 -> 2 -> 3 -> NULL.

Number ‘2’ and ‘3’ occurs more than once. Hence we remove the duplicates and keep only their first occurrence. So, our list becomes : 3 -> 2 -> 4 -> NULL.
Detailed explanation ( Input/output format, Notes, Images )
Constraints :
1 <= T <= 100   
1 <= N <= 10 ^ 4
1 <= data <= 10 ^ 5 

Where ‘N’ is the number of nodes in the list and 'data' is the value of list nodes.

Time Limit: 1sec
Sample Input 1 :
2
4 2 5 4 2 2 -1
1 2 1 2 2 2 7 7 -1
Sample Output 1 :
4 2 5 -1
1 2 7 -1
Explanation of Sample Input1 :
For the first test case, the linked list is 4 -> 2 -> 5 -> 4 -> 2 -> 2 -> NULL. Number ‘4’ and ‘2’ occurs more than once. Hence, we remove the duplicates and keep only their first occurrence. So, our list becomes : 4 -> 2 -> 5 -> NULL.

For the second test case, the linked list is 1 -> 2 -> 1 -> 2 -> 2 -> 2 -> 7 -> 7 -> NULL. Number ‘1’, ‘2’ and ‘7’ occurs more than once. Hence, we remove the duplicates and keep only their first occurrence. So, our list becomes : 1 -> 2 -> 7 -> NULL.
Sample Input 2 :
2
3 3 3 3 3 -1
10 20 10 20 30 10 20 30 -1
Sample Output 2 :
3 -1
10 20 30 -1
*/



#include <bits/stdc++.h> 
using namespace std;

    class Node {
    public:
        int data;
        Node *next;
        Node(int data) {
            this->data = data;
            this->next = NULL;
        }
    };


Node* removeDuplicates(Node* head) {
    if (head == NULL || head->next == NULL) {
        return head;
    }

    // Create an unordered map to keep track of the occurrences of data.
    unordered_map<int, bool> mp;

    // Initialize the pointers for traversal.
    Node* prev = head;
    Node* cur = head->next;

    // Mark the first node's data as seen.
    mp[head->data] = true;

    while (cur != NULL) {
        if (mp[cur->data]) {
            // If the data is already seen, skip the current node.
            prev->next = cur->next;
            delete cur;  // Free the memory of the removed node.
        } else {
            // If the data is not seen, mark it as seen and move `prev`.
            mp[cur->data] = true;
            prev = cur;
        }
        // Move `cur` to the next node.
        cur = prev->next;
    }

    return head;
}
