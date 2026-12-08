//Reverse Linked List
//Solve on Leetcode-206;
#include<iostream>
using namespace std;
#include<bits/stdc++.h>
class ListNode{
    public:
    int data;
    ListNode* next;
    ListNode(int data){
        this->data=data;
        this->next=nullptr;
    }
    ListNode(int data,ListNode* next){
        this->data=data;
        this->next=next;
    }
};
ListNode* createll(vector<int>&nums){
    ListNode* head=new ListNode(nums[0]);
    ListNode* tail=head;
    for(int i=1; i<nums.size(); i++){
        ListNode* newnode=new ListNode(nums[i]);
        tail->next=newnode;
        tail=newnode;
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
//Approach-1/Brute Force
class Solution{
    public:
    ListNode* reverseList(ListNode* head){
        if(head==nullptr) return nullptr;
        if(head->next==nullptr) return head;
        stack<int>st;
        ListNode* tail=head;
        while(tail != nullptr){
            st.push(tail->data);
            tail=tail->next;
        }
        tail=head;
        while(tail != nullptr){
            tail->data=st.top();
            st.pop();
            tail=tail->next;
        }
        return head;
    }
};
//Approach-2/Optimized
class Solution{
    public:
    ListNode* reverseList(ListNode* head){
        if(head==nullptr) return nullptr;
        if(head->next == nullptr) return head;
        ListNode* previous=nullptr;
        ListNode* current=head;
        while(current != nullptr){
            ListNode* nextnode=current->next;
            current->next=previous;

            previous=current;
            current=nextnode;
        }
        return previous;
    }
};

int main(){
    vector<int>nums={1,2,3,4,5};
    ListNode* head=createll(nums);
    Solution obj;
    head=obj.reverseList(head);
    printll(head);
    return 0;
}