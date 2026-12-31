//Set Ith Bit 1
#include<iostream>
using namespace std;
#include<bits/stdc++.h>
//Approach-1/Brute Force
class Solution{
private:
    int binaryToDecimal(string binary) {
        int num = 0;
        int power = 1;
        for (int i = 0; i < binary.size(); i++) {
            if (binary[i] == '1') {
                num += power;
            }
            power *= 2;
        }
        return num;
    }
public:
    int setIthbit(int n, int i) {
        string binary = "";
        //Step 1: Decimal to Binary
        while (n > 0) {
            binary += (n % 2 == 0 ? '0' : '1');
            n /= 2;
        }
        //Step 2: Ensure ith bit exists
        while (binary.size() <= i) {
            binary += '0';
        }
        //Step 3: Set ith bit to 1
        binary[i] = '1';
        //Step 4: Convert Binary to Decimal
        return binaryToDecimal(binary);
    }
};
//Approach-2/Optimized/using OR Operater and Left Shift Operater
class Solution{
    public:
    int setIthbit(int n,int i){
        return n | (1u << i);
    }
};
int main(){
    int n=9,i=2;
    Solution obj;
    cout<<obj.setIthbit(n,i)<<endl;
    return 0;
}