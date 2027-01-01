//Check if a Number is Power of 2 or Not
//Solve on leetcode=231
#include<iostream>
using namespace std;
#include<bits/stdc++.h>
//Approach-1/Brute Force
class Solution{
    public:
    bool ispoweroftwo(int n){
        if(n <= 0) return false;
        while(n%2 ==0){
            n/=2;
        }
        if(n == 1){
            return true;
        }else{
            return false;
        }
    }
};
//Approach-2/Optimized
class Solution{
    public:
    bool ispoweroftwo(int n){
        if(n <= 0) return false;
        if((n&(n-1)) == 0){
            return true;
        }else{
            return false;
        }
    }
};
int main(){
    int n=16;
    Solution obj;
    cout<<obj.ispoweroftwo(n)<<endl;
    return 0;
}