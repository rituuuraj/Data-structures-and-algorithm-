/*
Cycle Length in Linked List
Given the head of a linked list. A linked list contains a cycle if its last node is connected to a previous node. If the given list contains a cycle, return the length of the cycle. Otherwise, return 0.
Note: Internally, the driver code uses an integer x to represent the position (1-based indexing) of the node to which the last node is connected. If x = 0, it means last node points to null which indicating there is no loop.

Examples:
Input:1->2->3->4->5 pos=1; 
Output: 4
Explanation: There exists a loop in the linked list 2 -> 3 -> 4 -> 5, the length of the loop is 4.

Input:25->14->19->33->10,pos=2
Output: 3
Explanation: There exists a loop in the linked list 19 -> 33 -> 10, the length of loop is 3.

Input:1->2->3->4->5->null
Output: 0
Explanation: There is no loop.
*/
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
    int lengthOfLoop(ListNode* head){
        map<ListNode*,int>mpp;
        ListNode* temp=head;
        while(temp != nullptr){
            if(mpp.find(temp) != mpp.end()){
                ListNode* start=temp;
                int cnt=1;
                temp=temp->next;
                while(temp != start){
                    cnt++;
                    temp=temp->next;
                }
                return cnt;
            }
            mpp[temp]=1;
            temp=temp->next;
        }
        return 0;
    }
};
//Approach-2/Optimized
class Solution{
    public:
    int lengthOfLoop(ListNode* head){
        ListNode* slow=head;
        ListNode* fast=head;
        while(fast != nullptr && fast->next != nullptr){
            slow=slow->next;
            fast=fast->next->next;
            if(slow == fast){
                int cnt=1;
                fast=fast->next;
                while(fast != slow){
                    cnt++;
                    fast=fast->next;
                }
                return cnt;
            }
        }
        return 0;
    }
};
int main(){
    vector<int>nums={1,2,3,4,5};
    ListNode* head=createll(nums);
    ListNode* tail=head;
    while(tail->next != nullptr){
        tail=tail->next;
    }
    ListNode* cyclenode=head->next;
    tail->next=cyclenode;
    Solution obj;
    cout<<"Length="<<obj.lengthOfLoop(head);

    return 0;
}