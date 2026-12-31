//clear ith bit
#include<iostream>
using namespace std;
#include<bits/stdc++.h>
//Approach-1/Brute force
class Solution{
    private:
    int binarytodecimal(string binary){
        int num=0,power=1;
        for(int i=0; i<binary.size(); i++){
            if(binary[i] == '1'){
                num+=power;
            }
            power*=2;
        }
        return num;
    }  
    public:
    int clearithbit(int n,int i){
        string binary="";
        while(n > 0){
            binary+=(n % 2 == 0 ? '0' : '1');
            n/=2;
        }
        while(binary.size() <= i){
            binary+='0';
        }
        binary[i]='0';
        return binarytodecimal(binary);
    }
};
//Approach-2/Optimized
class Solution{
  public:
  int clearithbit(int n,int i){
    return n&(~(1<<i));
  }
};
int main(){
    int n=13, i=2;
    Solution obj;
    cout<<obj.clearithbit(n,i)<<endl;
    return 0;
}