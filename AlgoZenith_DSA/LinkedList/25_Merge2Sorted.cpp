/*

*/



#include <bits/stdc++.h>

using namespace std;
    template <typename T>
    class Node {
        public:
        T data;
        Node* next;

        Node(T data) {
            next = NULL;
            this->data = data;
        }

        ~Node() {
            if (next != NULL) {
                delete next;
            }
        }
    };

Node<int>* merge(Node<int>* a,Node<int>*b){

        //base case

        if(a==NULL){
            return b;
        }
        if(b==NULL){
            return a;
        }
       Node<int>* c;

        if(a->data < b-> data){
            c=a;
            c->next = merge(a->next,b);
            
        }

        else{
            c=b;
            c->next=merge(a,b->next);
        }

        return c;
    }
Node<int>* sortTwoLists(Node<int>* first, Node<int>* second)
{
    // Write your code here.
     Node<int>* h = merge(first , second);
     return h;

}
