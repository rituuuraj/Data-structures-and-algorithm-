/*
Swap Two Numbers
Given two integers a and b, swap them in-place using only 2 variables (without using a temporary variable).
Can you solve it using:
Arithmetic operations?
Bitwise XOR?

Example 1:                    Example 2:
Input: a = 5, b = 10          Input: a = -100, b = -200
Output: a = 10, b = 5         Output: a = -200, b = -100
*/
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