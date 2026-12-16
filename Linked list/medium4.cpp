//Odd Even Linked List
//Solve on leetcode=328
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
    ListNode* oddEvenList(ListNode* head){
        vector<int>num;
        ListNode* temp=head;
        while(temp != nullptr && temp->next != nullptr){//Odd Index data Store in vector
            num.push_back(temp->data);
            temp=temp->next->next;
        }
        if(temp){
            num.push_back(temp->data);
        }

        temp=head->next;
        while(temp != nullptr && temp->next != nullptr){//Even Index data store in  vector
            num.push_back(temp->data);
            temp=temp->next->next;
        }
        if(temp){
            num.push_back(temp->data);
        }

        temp=head;
        int i=0;
        while(temp != nullptr){//fill vector data in Linked List
            temp->data=num[i++];
            temp=temp->next;
        }
        return head;
    }
};
//Approach-2/Optimized
class Solution{
    public:
    ListNode* oddEvenList(ListNode* head){
        if(head==nullptr || head->next == nullptr) return head;
        ListNode* oddindex=head;
        ListNode* evenindex=head->next;
        ListNode* evenhead=head->next;
        while(evenindex != nullptr && evenindex->next != nullptr){
            oddindex->next=oddindex->next->next;
            evenindex->next=evenindex->next->next;
            evenindex=evenindex->next;
            oddindex=oddindex->next;
        }
        oddindex->next=evenhead;
        return head;
    }
};
int main(){
    vector<int>nums={1,2,3,4,5};
    ListNode* head=createll(nums);
    cout<<"Before"<<endl;
    printll(head);
    Solution obj;
    head=obj.oddEvenList(head);
    cout<<"After"<<endl;
    printll(head);
    return 0;
}