//Delete the Middle Node of a Linked List
//Solve on Leetcode=2095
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
    ListNode* deleteMiddle(ListNode* head){
        if(head == nullptr || head->next == nullptr){//Edge Case
            delete head;
            return nullptr;
        }
        //Count All Nodes
        int cnt=0;
        ListNode* temp=head;
        while(temp != nullptr){
            cnt++;
            temp=temp->next;
        }
        int middle=(cnt/2)-1;//Find Middle Position
        //Find Previous Node
        temp=head;
        if(middle >0){
            temp=temp->next;
            middle--;
        }
        //delete Middle Node
        ListNode* deletemiddlenode=temp->next;
        temp->next=temp->next->next;//Link Node
        delete deletemiddlenode;
        return head;
    }
};
//Approach-2/Optimized
class Solution{
    public:
    ListNode* deleteMiddle(ListNode* head){
        if(head == nullptr || head->next == nullptr){//Edge Case
            delete head;
            return nullptr;
        }
        ListNode* slow=head;
        ListNode* fast=head->next->next;
        while(fast != nullptr && fast->next != nullptr){
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode* deletemiddlenode=slow->next;
        slow->next=slow->next->next;
        delete deletemiddlenode;
        return head;
    }
};
int main(){
    vector<int>nums={1,3,4,7,1,2,6};
    ListNode* head=createll(nums);
    cout<<"Before"<<endl;
    printll(head);
    Solution obj;
    head=obj.deleteMiddle(head);
    cout<<"After"<<endl;
    printll(head);
    return 0;
}
