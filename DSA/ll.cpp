#include<iostream>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
    Node(int data){
        val=data;
        next=NULL;
    }
};
void insertAthead(Node* &head,int val){
    Node* new_node=new Node(val);
    new_node->next=head;
    head=new_node;
}
void insertAtTail(Node* &head,int val){
    Node* new_node=new Node(val);
    Node* temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=new_node;
}
void inserAtpos(Node* &head,int val,int pos){
    if(pos==0){
        insertAthead(head,val);
        return;
    }
    Node* new_node=new Node(val);
    Node* temp=head;
    int curr_pos=0;
    while(curr_pos!=pos-1){
        temp=temp->next;
        curr_pos++;
    }
    new_node->next=temp->next;
    temp->next=new_node;
}
void display(Node* &head){
    Node*temp=head;
    while(temp!=NULL){
    cout<<temp->val<<"->";
    temp=temp->next;
    
    }
    cout<<"NULL"<<endl;
}
void deletAthead(Node* &head){
    Node* temp=head;
    head=head->next;
    free(temp);
}
void deletAttail(Node* &head){
    Node* sec_last=head;
    while(sec_last->next->next!=NULL){
        sec_last=sec_last->next;
    }
    Node* temp=sec_last->next;
    sec_last->next=NULL;
    free(temp);
}
int main(){
   Node* head = NULL;
   insertAthead(head,2);
   display(head);
   insertAthead(head,1);
   display(head);
   insertAtTail(head,3);
   display(head);
   inserAtpos(head,4,1);
   display(head);
    deletAthead(head);
    display(head);
    deletAttail(head);
    display(head);
}