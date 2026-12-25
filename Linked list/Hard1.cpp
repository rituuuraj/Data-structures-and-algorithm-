//Reverse LL in group of given size K
//Solve On Leetcode-25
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
    ListNode(int  data,ListNode* next){
        this->data=data;
        this->next=next;
    }
};
ListNode* createll(vector<int>&nums){
    ListNode* head=new ListNode(nums[0]);
    ListNode* tail=head;
    for(int i=1; i< nums.size(); i++){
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
//Approach-1/Brute Force
class Solution{
    public:
    ListNode* reverseKGroup(ListNode* head,int k){
        if(head == nullptr || k<=1){
            return head;
        }
        ListNode* dummynode=new ListNode(0);
        ListNode* tail=dummynode;
        ListNode* current=head;
        while(current != nullptr){
            ListNode* groups=current;
            stack<ListNode*>st;
            int cnt=0;
            while(current != nullptr && cnt<k){
                st.push(current);
                current=current->next;
                cnt++;
            }

            if(cnt < k){
                tail->next=groups;
                return dummynode->next;
            }

            while(!st.empty()){
                tail->next=st.top();
                st.pop();
                tail=tail->next;
            }
        }
        tail->next=nullptr;
        return dummynode->next;
    }
};
//Approach-2/Optimized
class Solution{
    private:
    ListNode* getkthnode(ListNode* temp,int k){
        k-=1;
        while(temp != nullptr && k > 0){
            k--;
            temp=temp->next;
        }
        return temp;
    }
    ListNode* reverseLinkedlist(ListNode* head){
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
    ListNode* reverseKGroup(ListNode* head,int k){
        ListNode* temp=head;
        ListNode* prevlast=nullptr;
        while(temp != nullptr){
            ListNode* kthnode=getkthnode(temp,k);

            if(kthnode == nullptr){
                if(prevlast){
                    prevlast->next=temp;
                }
                break;
            }

            ListNode* nextnode=kthnode->next;
            kthnode->next=nullptr;

            reverseLinkedlist(temp);
            if(temp == head){
                head=kthnode;
            }else{
                prevlast->next=kthnode;
            }

            prevlast=temp;
            temp=nextnode;
        }
        return head;
    }
};
int main(){
    vector<int>nums={1,2,3,4,5};
    int k=3;
    ListNode* head=createll(nums);
    cout<<"Before"<<endl;
    printll(head);
    Solution obj;
    head=obj.reverseKGroup(head,k);
    cout<<"After"<<endl;
    printll(head);


    return 0;
}