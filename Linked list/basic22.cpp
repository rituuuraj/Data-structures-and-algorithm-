//Palindrome Linked List
//Solve on Leetcode=234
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
//Approach-1/Brute Force
class Solution{
    public:
    bool palindrome(ListNode* head){
        if(head == nullptr || head->next == nullptr) return true;//Edge Case
        stack<int>st;
        ListNode* temp=head;
        while(temp != nullptr){
            st.push(temp->data);
            temp=temp->next;
        }
        temp=head;
        while(temp != nullptr){
            if(temp->data != st.top()){
                return false;
            }
            st.pop();
            temp=temp->next;
        }
        return true;
    }
};
//Approach-2/Optimized
class Solution{
    private:
    ListNode* reverseLinkedlist(ListNode* head){
        if(head == nullptr || head->next == nullptr){//Edge Case
            return head;
        }
        ListNode* previous=nullptr;
        while(head != nullptr){
            ListNode* nextnode=head->next;
            head->next=previous;
            previous=head;
            head=nextnode;
        }
        return previous;
    }
    public:
    bool palindrome(ListNode* head){
        if(head== nullptr || head->next == nullptr){//Edge Case
            return true;
        }
        ListNode* slow=head;
        ListNode* fast=head;
        while(fast->next != nullptr && fast->next->next != nullptr){
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode* newhead=reverseLinkedlist(slow->next);
        ListNode* firsthalf=head;
        ListNode* secondhalf=newhead;
        while(secondhalf != nullptr){
            if(firsthalf->data != secondhalf->data){
                reverseLinkedlist(slow->next);
                return false;
            }
            firsthalf=firsthalf->next;
            secondhalf=secondhalf->next;
        }
        reverseLinkedlist(slow->next);
        return true;
    }
};
int main(){
    vector<int>nums={1,2,3,3,2,1};
    ListNode* head=createll(nums);
    Solution obj;
    if(obj.palindrome(head)){
        cout<<"Palindrome"<<endl;
    }else{
        cout<<"Not Palindrome"<<endl;
    }
    return 0;
}