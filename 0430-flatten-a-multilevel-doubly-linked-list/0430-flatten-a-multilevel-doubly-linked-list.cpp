/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* prev;
    Node* next;
    Node* child;
};
*/

class Solution {
public:
    Node* connect(Node* head,Node* main){
        Node* temp;
        Node* curr=head;
        Node* hold;
        while(curr){
            if(curr->child){
                temp = curr->next;
                curr->child->prev=curr;
                curr->next = connect(curr->child,temp);
                curr->child=NULL;
            }
            hold=curr;
            curr=curr->next;
        }
        if(main){
            hold->next=main;
            main->prev=hold;
        }
        return head;
    }
    Node* flatten(Node* head) {
        if(!head)return head;
        return connect(head,NULL);
    }
};