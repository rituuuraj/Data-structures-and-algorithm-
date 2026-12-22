//Add Two Number Linked list
//Solve on Leetcode=2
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
    while(head){
        cout<<head->data<<"->";
        head=head->next;
    }
    cout<<"NULL"<<endl;
}
class solution{
    public:
    ListNode* addtwonumber(ListNode* l1,ListNode* l2){
        ListNode* dummyhead=new ListNode(-1);
        ListNode* current=dummyhead;
        ListNode* temp1=l1;
        ListNode* temp2=l2;
        int carry=0;
        while(temp1 != nullptr || temp2 != nullptr){
            int sum=carry;
            if(temp1) sum+=temp1->data;
            if(temp2) sum+=temp2->data;
            ListNode* newnode=new ListNode(sum%10);
            carry=sum/10;
            current->next=newnode;
            current=current->next;
            if(temp1) temp1=temp1->next;
            if(temp2) temp2=temp2->next;
        }
        if(carry){
            ListNode* newnode=new ListNode(carry);
            current->next=newnode;
        }
        return dummyhead->next;
    }
};
int main(){
    vector<int>a={2,4,3};
    vector<int>b={5,6,4};
    ListNode* headA=createll(a);
    ListNode* headB=createll(b);
    solution obj;
    ListNode* answer=obj.addtwonumber(headA,headB);
    printll(answer);
    return 0;
}