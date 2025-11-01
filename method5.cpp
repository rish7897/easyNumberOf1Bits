#include<iostream>
using namespace std;

// Iterate from k to 0 , where k is the largest power of 2 such that pow(2, k) <= num . And check if the Bitwise AND of num and pow(2, i) is greater than zero or not. If it is greater than zero , Then i-th bit is set ,then increase the count by 1.
int hammingWeight(int n) {
    int val = 1;
    int countSetBits = 0;
    while(val <= n){
        if((val & n) > 0){
            countSetBits++;
        }
        // to stop overflow of int in val
        if(val > INT_MAX / 2){
            break;
        }
        val *= 2;
    }
    return countSetBits;
}