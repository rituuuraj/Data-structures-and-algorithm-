//Count the Number of Set Bits
//Solve on Leetcode=191
#include<iostream>
using namespace std;
#include<bits/stdc++.h>
//Approach-1/Brute Force
class Solution{
    public:
    int hammingweights(int n){
        int cnt=0;
        while(n > 0){
            if(n %2 ==1){
                cnt++;
            }
            n/=2;
        }
        if(n == 1) cnt++;
        return cnt;
    }
};
//Approach-2/Optimized
class Solution{
    public:
    int hammingweights(int n){
        int cnt=0;
        while(n > 0){
            cnt+=n&1;
            n>>=1;
        }
        if(n==1) cnt++;
        return cnt;
    }
};
int main(){
    int n=11;
    Solution obj;
    cout<<obj.hammingweights(n)<<endl;

    return 0;
}