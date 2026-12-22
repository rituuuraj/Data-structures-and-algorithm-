/*
Add one to a number represented by LL
Given the head of a singly linked list representing a positive integer number. Each node of the linked list represents a digit of the number, with the 1st node containing the leftmost digit of the number and so on. The task is to add one to the value represented by the linked list and return the head of a linked list containing the final value.
The number will contain no leading zeroes except when the value represented is zero itself.
Example 1:                                                              Example 2:
Input: head -> 1 -> 2 -> 3                                              Input: head -> 9 -> 9
Output: head -> 1 -> 2 -> 4                                             Output: head -> 1 -> 0 -> 0
Explanation: The number represented by the linked list = 123.           Explanation: The number represented by the linked list = 99.
123 + 1 = 124.                                                          99 + 1 = 100.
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
void printll(ListNode* head){
    while(head != nullptr){
        cout<<head->data<<"->";
        head=head->next;
    }
    cout<<"NULL"<<endl;
}
//Approach-1/Brute Force
class Solution{
    private:
    ListNode* reverselist(ListNode* head){
        if(head == nullptr) return nullptr;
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
    public:
    ListNode* addOne(ListNode* head){
        head=reverselist(head);
        ListNode* temp=head;
        int carry=1;
        while(temp != nullptr){
            temp->data=temp->data+carry;
            if(temp->data < 10){
                carry=0;
                break;
            }else{
              temp->data=0;
              carry=1;
            }
            temp=temp->next;
        }
        if(carry==1){
            ListNode* newnode=new ListNode(carry);
            head=reverselist(head);
            newnode->next=head;
            return newnode;
        }
        head=reverselist(head);
        return head;
    }
};
//Approach-2/Optimized
class Solution{
    private:
    int helper(ListNode* temp){
        if(temp == nullptr){//Base Case
            return 1;
        }
        int carry=helper(temp->next);
        temp->data +=carry;
        if(temp->data <10){
            return 0;
        }
        temp->data=0;
        return 1;
    }
    public:
    ListNode* addOne(ListNode* head){
        int carry=helper(head);
        if(carry == 1){
            ListNode* newnode=new ListNode(1);
            newnode->next=head;
            return newnode;
        }
        return head;
    }
};
int main(){
    vector<int>nums={1,2,3};
    ListNode* head=createll(nums);
    cout<<"Before"<<endl;
    printll(head);
    Solution obj;
    head=obj.addOne(head);
    cout<<"After"<<endl;
    printll(head);

    return 0;
}