//Linked List Cycle II
//Solve on Leetcode-142;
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
    ListNode(int data, ListNode* next){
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
     ListNode *detectCycle(ListNode* head){
        map<ListNode*,int>mpp;
        ListNode* temp=head;
        while(temp != nullptr){
            if(mpp.find(temp) != mpp.end()){
                return temp;
            }
            mpp[temp]=1;
            temp=temp->next;
        }
        return nullptr;
     }
};
//Approach-2/Optimized
class Solution{
    public:
    ListNode* detectcycle(ListNode* head){
        ListNode* slow=head;
        ListNode* fast=head;
        while(fast != nullptr && fast->next != nullptr){
            slow=slow->next;
            fast=fast->next->next;
            if(slow == fast){
                slow=head;
                
                while(slow != fast){
                    slow=slow->next;
                    fast=fast->next;
                }
                return slow;
            }
        }
        return nullptr;
    }
};
int main(){
    vector<int>nums={3,2,0,-4};
    ListNode* head=createll(nums);
    // Cycle create kar rahe hain: tail -> node with value 2
    ListNode* tail = head;
    while(tail->next != nullptr){
        tail = tail->next;
    }

    ListNode* cycleNode = head->next; // value = 2
    tail->next = cycleNode;

    Solution obj;

    ListNode* ans = obj.detectcycle(head);

    if(ans != nullptr){
        cout << "Cycle starts at node: " << ans->data << endl;
    }
    else{
        cout << "No Cycle Found" << endl;
    }


    return 0;
}