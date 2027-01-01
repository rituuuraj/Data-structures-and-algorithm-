//Minimum Bit Flips to Convert Number
//Solve On Leetcode=2220
#include<iostream>
using namespace std;
#include<bits/stdc++.h>
//Approach-1/Brute Force
class Solution{
    public:
    int minBitfilps(int start,int goal){
        int num=start^goal;
        int flipcnt=0;
        while(num > 0){
            if(num % 2 == 1){
                flipcnt++;
            }
            num/=2;
        }
        return flipcnt;
    }
};
//Approach-2/Optimized
class Solution{
    public:
    int minBitfilps(int start,int goal){
        int num=start^goal;
        int flipcnt=0;
        for(int bit=0; bit<32; bit++){
            flipcnt+=(num&1);
            num>>=1;
        }
        return flipcnt;
    }
};
int main(){
    int start=10, goal=7;
    Solution obj;
    cout<<obj.minBitfilps(start,goal)<<endl;
    return 0;
}