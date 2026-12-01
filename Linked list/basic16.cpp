/*
Insert node before tail in Doubly Linked List
Given the head of a doubly linked list and an integer X, insert a node with value X before the tail of the linked list and return the head of the modified list.
Example 1:                                              Example 2:
Input: head = [1, 2, 4], X = 3                          Input: head = [4], X = 6
Output: head = [1, 2, 3, 4]                             Output: head = [6, 4]
Explanation: 3 was added before the last node.          Explanation: 6 was added before 4, note that the head was changed as a result.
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
};
void printll(ListNode* head){
    while(head){
        cout<<head->data<<"->";
        head=head->next;
    }
    cout<<"NULL"<<endl;
}
class Solution{
    public:
    ListNode* insertBeforeTail(ListNode* head,int x){
        ListNode* newnode=new ListNode(x);
        if(head==nullptr){//Edge Case
            return newnode;
        }
        if(head->next==nullptr){//Edge Case
            newnode->next=head;
            head->back=newnode;
            head=newnode;
            return head;
        }
        ListNode* tail=head;
        while(tail->next != nullptr){
            tail=tail->next;
        }
        ListNode* previous=tail->back;
        previous->next=newnode;//Link Newnode
        newnode->back=previous;
        newnode->next=tail;
        tail->back=newnode;
        return head;
    }
};
int main(){
    vector<int>nums={1,2,4};
    ListNode* head=createdoublyll(nums);
    cout<<"Before Insertion"<<endl;
    printll(head);
    Solution obj1;
    head=obj1.insertBeforeTail(head,3);
    cout<<"After Insertion"<<endl;
    printll(head);
    return 0;
}