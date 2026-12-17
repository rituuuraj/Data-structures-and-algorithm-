//Remove Nth Node From End of List
//Solve on Leetcode=19;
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
    while(head != nullptr){
        cout<<head->data<<"->";
        head=head->next;
    }
    cout<<"NULL"<<endl;
}
//Approach-1/Brute Force
class Solution{
    public:
    ListNode* removeNthFromEnd(ListNode* head,int n){
         // Step 1: Count total nodes
        int cnt=0;
        ListNode* temp=head;
        while(temp != nullptr){
            cnt++;
            temp=temp->next;
        }
          // Step 2: Delete head if n == cnt
        if(cnt==n){
            ListNode* newhead=head->next;
            delete head;
            return newhead;
        }
          // Step 3: Find previous node
        int result=cnt-n;
        temp=head;
        while(temp != nullptr){
            result--;
            if(result == 0) break;
            temp=temp->next;
        }
        // Step 4: Delete required node
        ListNode* deletenthnode=temp->next;
        temp->next=temp->next->next;
        delete deletenthnode;
        return head;
    }
};
//Approach-2/Optimized
class Solution{
    public:
    ListNode* removeNthFromEnd(ListNode* head,int n){
        ListNode* slow=head;
        ListNode* fast=head;
         // Move fast n steps ahead
        for(int i=0; i<n; i++){
            fast=fast->next;
        }
        // If head needs to be deleted
        if(fast == nullptr){
            ListNode* newhead=head->next;
            delete head;
            return newhead;
        }
        // Move both pointers
        while(fast->next != nullptr){
            fast=fast->next;
            slow=slow->next;
        }
        // Delete Nth node from end
        ListNode* deletenthnode=slow->next;
        slow->next=slow->next->next;
        delete deletenthnode;
        return head;
    }
};
int main(){
    vector<int>num={1,2,3,4,5};
    int n=2;
    ListNode* head=createll(num);
    cout<<"Before"<<endl;
    printll(head);
    Solution obj;
    head=obj.removeNthFromEnd(head,n);
    cout<<"After"<<endl;
    printll(head);
    return 0;
}