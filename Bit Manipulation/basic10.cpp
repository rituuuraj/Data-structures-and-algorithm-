//Single Number-I
//Solve on Leetcode=136
#include<iostream>
using namespace std;
#include<bits/stdc++.h>
class Solution{
    public:
    int singlenumber(vector<int>&nums){
        int unique=0;
        for(int i : nums){
            unique=i^unique;
        }
        return unique;
    }
};
int main(){
    vector<int>nums={4,1,2,1,2};
    Solution obj;
    cout<<obj.singlenumber(nums)<<endl;
    return 0;
}