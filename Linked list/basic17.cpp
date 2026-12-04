/*
Insert node before (kth node) in Doubly Linked List
Given the head of a doubly linked list and two integers X and K, insert a new node with value X, before the Kth node of the linked list and return the head of the modified linked list.

Example 1:                                                        Example 2:
Input: head = [1, 3, 5], X = 7, K = 2                             Input: head = [5], X = 7, K = 1
Output: head = [1, 7, 3, 5]                                       Output: head = [7, 5]
Explanation: A node with value 7 was added before the 2nd node.   Explanation: A node with value 7 was added, note that the head was changed.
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
    if(nums.size() ==0) return nullptr;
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
    ListNode* insertBeforeKthPosition(ListNode* &head,int k,int x){
        ListNode* newnode=new ListNode(x);
        if(head==nullptr){//Edge Case
            if(k==1){
                return newnode;
            }
            return nullptr;
        }
        if(k==1){//Edge Case
            newnode->next=head;
            head->back=newnode;
            head=newnode;
            return head;
        }
        int cnt=1;
        ListNode* tail=head;
        while(tail->next != nullptr){
            if(cnt==k){
                break;;
            }
            tail=tail->next;
        }
        ListNode* previous=tail->back;//Linked NewNode Before K
        previous->next=newnode;
        newnode->back=previous;

        newnode->next=tail;
        tail->back=newnode;
        return head;
    }
};
int main(){
    vector<int>nums={1,3,5};
    int k=3, x=7;
    ListNode* head=createdoublyll(nums);
    cout<<"Before Insertion"<<endl;
    printll(head);
    Solution obj1;
    head=obj1.insertBeforeKthPosition(head,k,x);
    cout<<"After Insertion"<<endl;
    printll(head);
    return 0;
}