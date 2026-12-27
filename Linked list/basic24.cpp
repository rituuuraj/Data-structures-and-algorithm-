//Merge Two Sorted Lists
//Solve On Leetcode=21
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
//Approach-1/brute Force
class Solution{
    public:
    ListNode* mergetwosort(ListNode* list1,ListNode* list2){
        if(list1 == nullptr) return list2;
        if(list2 == nullptr) return list1;
        vector<int>num;
        ListNode* head1=list1;
        while(head1 != nullptr){
            num.push_back(head1->data);
            head1=head1->next;
        }

        ListNode* head2=list2;
        while(head2 != nullptr){
            num.push_back(head2->data);
            head2=head2->next;
        }
        sort(num.begin(),num.end());
        ListNode* dummynode=new ListNode(0);
        ListNode* tail=dummynode;
        for(int i=0; i<num.size(); i++){
            ListNode* newnode=new ListNode(num[i]);
            tail->next=newnode;
            tail=newnode;
        }
        return dummynode->next;
    }
};
//Approach-2/Optimized
class Solution{
    public:
    ListNode* mergetwosort(ListNode* list1,ListNode* list2){
        if(list1 == nullptr) return list2;
        if(list2 == nullptr) return list1;
        ListNode* head1=list1;
        ListNode* head2=list2;
        ListNode* dummynode=new ListNode(0);
        ListNode* temp=dummynode;
        while(head1 != nullptr && head2 != nullptr){
            if(head1->data < head2->data){
                temp->next=head1;
                temp=head1;
                head1=head1->next;
            }else{
                temp->next=head2;
                temp=head2;
                head2=head2->next;
            }
        }
        if(head1){
            temp->next=head1;
        }else{
            temp->next=head2;
        }
        return dummynode->next;
    }
};
int main(){
    vector<int>list1={1,2,4};
    vector<int>list2={1,3,4};
    ListNode* head1=createll(list1);
    ListNode* head2=createll(list2);
    Solution obj;
    ListNode* answer=obj.mergetwosort(head1,head2);
    printll(answer);

    return 0;
}
