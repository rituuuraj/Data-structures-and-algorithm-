/*
 Insert before given node in Doubly Linked List
Given a node's reference within a doubly linked list and an integer X, insert a node with value X before the given node in the linked list while preserving the list's integrity.
You will only be given the node's reference, not the head of the list. It is guaranteed that the given node will not be the head of the list.
Example 1:                                                        Example 2:
Input: head = [1, 2, 6], node = 6, X = 7                          Input: head = [7, 5, 15], node = 5, X = 10
Output: head = [1, 2, 7, 6]                                       Output: head = [7, 10, 5, 15]
Explanation: Note that the head was not given to the function.    Explanation: The node with value 5 was referenced, thus the new node was added before the given node.
*/
#include<iostream>
using namespace std;
#include<bits/stdc++.h>
class ListNode{
    public:
    int data;
    ListNode* next;
    ListNode* back;
    ListNode(int data){
        this->data=data;
        this->next=nullptr;
        this->back=nullptr;
    }
    ListNode(int data,ListNode* next,ListNode* back){
        this->data=data;
        this->next=next;
        this->back=back;
    }
};
ListNode* createdoublyll(vector<int>&nums){
    ListNode* head=new ListNode(nums[0]);
    ListNode* previous=head;
    for(int i=1; i<nums.size(); i++){
        ListNode* newnode=new ListNode(nums[i],nullptr,previous);
        previous->next=newnode;
        previous=newnode;
    }
    return head;
}
void printll(ListNode* head){
    while(head){
        cout<<head->data<<"->";
        head=head->next;
    }
    cout<<"NULL"<<endl;
}
class Solution{
    public:
    ListNode* insertBeforeGivenNode(ListNode* node,int x){
        if(node==nullptr) return nullptr;//Edge case
        ListNode* newnode=new ListNode(x);
        ListNode* previous=node->back;

        newnode->next=node;//Link newnode to next node
        node->back=newnode;//Link newnode to back node

        if(previous != nullptr){//Linking Previous Node
            previous->next=newnode;
            newnode->back=previous;
        }
        return previous==nullptr ? newnode : nullptr; 
    }
};
int main(){
    vector<int>nums={1,2,6};
    ListNode* head=createdoublyll(nums);
    int x=7;
    cout<<"Before"<<endl;
    printll(head);
    Solution obj;
    head=obj.insertBeforeGivenNode(head,x);
    cout<<"After"<<endl;
    printll(head);
    return 0;
}