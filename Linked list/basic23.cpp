//Intersection of Two Linked Lists
//Solve On Leetcode=160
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
void appendShared(ListNode* head,ListNode* shared){
    ListNode* tail=head;
    while(tail->next != nullptr){
        tail=tail->next;
    }
    tail->next=shared;
}
//Approach-1/Brute Force
class Solution{
    public:
    ListNode* getintersection(ListNode* headA,ListNode* headB){
       unordered_set<ListNode*>st;
       ListNode* firsthead=headA;
       while(firsthead != nullptr){
        st.insert(firsthead);
        firsthead=firsthead->next;
       }
       ListNode* secondhead=headB;
       while(secondhead != nullptr){
        if(st.find(secondhead) != st.end()){
            return secondhead;
        }
        secondhead=secondhead->next;
       }
       return nullptr;
    }
};
//Approach-2/Optimized
class Solution{
    public:
    ListNode* getintersection(ListNode* headA,ListNode* headB){
        if(headA == nullptr || headB == nullptr) return nullptr;
        ListNode* firsthead=headA;
        ListNode* secondhead=headB;
        while(firsthead != secondhead){
            firsthead=firsthead->next;
            secondhead=secondhead->next;
            if(firsthead == secondhead) return firsthead;
            if(firsthead == nullptr) firsthead=headB;
            if(secondhead == nullptr) secondhead=headA;
        }
        return firsthead;
    }
};
int main(){
    vector<int>a={4,1};
    vector<int>b={5,6,1};
    vector<int>common={8,4,5};
    ListNode* headA=createll(a);
    ListNode* headB=createll(b);
    ListNode* shared=createll(common);
    appendShared(headA,shared);
    appendShared(headB,shared);
    Solution obj;
    ListNode* answer=obj.getintersection(headA,headB);
    if(answer != nullptr){
        cout<<"Intersection Node->"<<answer->data<<endl;
    }else{
        cout<<"NULL"<<endl;
    }

    return 0;
}