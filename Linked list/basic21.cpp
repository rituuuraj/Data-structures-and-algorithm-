//Linked List Cycle
//Solve on leetcode-141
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
    bool hascycle(ListNode* head){
        map<ListNode*,int>mpp;
        ListNode* temp=head;
        while(temp != nullptr){
            if(mpp.find(temp) != mpp.end()){
                return true;
            }
            mpp[temp]=1;
            temp=temp->next;
        }
        return false;
    }
};
//Approach-2/Optimized
class Solution{
    public:
    bool hascycle(ListNode* head){
        ListNode* slow=head;
        ListNode* fast=head;
        while(fast != nullptr && fast->next != nullptr){
            slow=slow->next;
            fast=fast->next->next;
            if(slow==fast) return true;
        }
        return false;
    }
};
int main(){
    vector<int>nums={3,2,0,-4};
    ListNode* head=createll(nums);
    // create cycle
    head->next->next->next->next = head->next;
    Solution obj;
    if(obj.hascycle(head)){
        cout<<"True"<<endl;
    }else{
        cout<<"False"<<endl;
    }
    return 0;
}