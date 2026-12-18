//Sort Linked List
//Solve On Leetcode=148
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
    ListNode* sortList(ListNode* head){
        //Step 1: Store all nodes' values in vector
        vector<int>num;
        ListNode* temp=head;
        while(temp != nullptr){
            num.push_back(temp->data);
            temp=temp->next;
        }
        //Step 2: Sort vector
        sort(num.begin(),num.end());
        //Step 3: Put sorted values back into linked list
        temp=head;
        int i=0;
        while(temp != nullptr){
            temp->data=num[i++];
            temp=temp->next;
        }
        return head;
    }
};
//Approach-2/Optimized
class Solution{
    private:
    ListNode* findmiddlenode(ListNode* head){
        ListNode* slow=head;
        ListNode* fast=head->next;
        while(fast != nullptr && fast->next != nullptr){
            slow=slow->next;
            fast=fast->next->next;
        }
        return slow;
    }

    ListNode* margesort(ListNode* list1,ListNode* list2){
        ListNode* dummynode=new ListNode(-1);
        ListNode* temp=dummynode;
        while(list1 != nullptr && list2 != nullptr){
            if(list1->data <= list2->data){
                temp->next=list1;
                list1=list1->next;
            }else{
                temp->next=list2;
                list2=list2->next;
            }
            temp=temp->next;
        }
        if(list1 != nullptr){
            temp->next=list1;
        }else{
            temp->next=list2;
        }
        return dummynode->next;
    }

    public:
    ListNode* sortList(ListNode* head){
        if(head == nullptr || head->next == nullptr){
            return head;
        }

        ListNode* middlenode=findmiddlenode(head);

        ListNode* lefthead=head;
        ListNode* righthead=middlenode->next;
        middlenode->next=nullptr;

        lefthead=sortList(lefthead);
        righthead=sortList(righthead);

        return margesort(lefthead,righthead);
    }
};
int main(){
    vector<int>nums={4,2,1,3};
    ListNode* head=createll(nums);
    cout<<"Before"<<endl;
    printll(head);
    Solution obj;
    head=obj.sortList(head);
    cout<<"After"<<endl;
    printll(head);
    return 0;
}