#include<iostream>
using namespace std;
#include<bits/stdc++.h>
//Approach-1
class Solution{
    public:
    void swap(int &a, int &b){
        int temp=a;
        a=b;
        b=temp;
    }
};
//Approach-2 using Arithmetic Approach
class Solution{
    public:
    void swap(int &a, int &b){
        a=a+b;
        b=a-b;
        a=a-b;
    }
};
//Approach-3 using XOR Approach
class Solution{
    public:
    void swap(int &a,int &b){
        a=a^b;
        b=a^b;
        a=a^b;
    }
};
int main(){
    int x=5,y=10;
    Solution obj;
    obj.swap(x,y);

    cout<<"X="<<x<<endl;
    cout<<"Y="<<y<<endl;

    return 0;
}