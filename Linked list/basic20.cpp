//Find Middle of Linked List
//Solve on Leetcode-876
#include<iostream>
using namespace std;
#include<bits/stdc++.h>
//Approach-1/Brute Force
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
class Solution{
    public:
    ListNode* middlenode(ListNode* head){
        if(head== nullptr) return nullptr;//Edge Case
        ListNode* temp=head;
        int cnt=0;
        while(temp != nullptr){//Count all number of Node
            cnt++;
            temp=temp->next;
        }

        int middle=(cnt/2)+1;//Find Middle Node formula
        temp=head;
        while(temp != nullptr){
            middle--;
            if(middle==0) break;//Stop Middle node
            temp=temp->next;
        }
        return temp;
    }
};
//Approach-2/Optimized
class Solution{
    public:
    ListNode* middlenode(ListNode* head){
        if(head==nullptr) return nullptr;//Edge Case
        ListNode* slow=head;//Slow Pointer
        ListNode* fast=head;//Fast Pointer
        while(fast != nullptr && fast->next != nullptr){
            slow=slow->next;
            fast=fast->next->next;
        }
        return slow;
    }
};
int main(){
    vector<int>nums={1,2,3,4,5};
    ListNode* head=createll(nums);
    Solution obj;
    head=obj.middlenode(head);
    printll(head);

    return 0;
}