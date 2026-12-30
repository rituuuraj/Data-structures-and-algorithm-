/*
Check if a Number is Odd or Not
Given a non-negative integer n, determine whether it is odd.
Return true if the number is odd, otherwise return false.
A number is odd if it is not divisible by 2 (i.e., n % 2 != 0).
Example 1:                                                  Example 2:
Input: n = 7                                                Input: n = 0
Output: true                                                Output: false
Explanation: 7 is not divisible by 2. Hence, it is odd.     Explanation: 0 is divisible by 2. Hence, it is not odd.
*/
#include<iostream>
using namespace std;
#include<bits/stdc++.h>
class Solution{
    public:
  bool checkodd(int n){
    return n % 2 != 0;
  }
};
int main(){
    int n=7;
    Solution obj;
    cout<<boolalpha<<obj.checkodd(n);
    return 0;
}