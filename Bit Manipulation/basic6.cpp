//Remove the Last Set Bit (Right Most)
/*
Example-1       Example-2
Input=13        Input=12
output=12       output=8
*/
#include<iostream>
using namespace std;
#include<bits/stdc++.h>
class Solution{
  public:
  int removelastbitrightmost(int n){
    return n & (n + 1);
  }
};
int main(){
  int n=13;
  Solution obj;
  cout<<obj.removelastbitrightmost(n);
  return 0;
}
    
