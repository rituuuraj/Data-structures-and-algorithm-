/*
Check if the i-th bit is Set or Not
Given two integers n and i, return true if the ith bit in the binary representation of n (counting from the least significant bit, 0-indexed) is set (i.e., equal to 1). Otherwise, return false.
Example 1:
Input: n = 5, i = 0
Output: true
Explanation: Binary representation of 5 is 101. The 0-th bit from LSB is set (1).

Example 2:
Input: n = 10, i = 1
Output: true
Explanation: Binary representation of 10 is 1010. The 1-st bit from LSB is set (1).
*/
#include<iostream>
using namespace std;
#include<bits/stdc++.h>
//Approach-1/Brute Force
class Solution{
    public:
    bool checkIthbit(int n,int i){
        string binary="";
        while(n > 0){
            binary+=(n % 2 == 0 ? '0' : '1');
            n/=2;
        }
        return binary[i]=='1';
    }
};
//Approach-2/Optimized
class Solution{
    public:
    bool checkIthbit(int n, int i){
        return (n &(1u << i) != 0);
    }
};
//Approach-3/Optimized
class Solution{
    public:
    bool checkIthbit(int n,int i){
        return ((n>>i)& 1u != 0);
    }
};
int main(){
    int n=13;
    int ithset=2;
    Solution obj;
    cout<<boolalpha<<obj.checkIthbit(n,ithset)<<endl;
    return 0;
}