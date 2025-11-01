#include<iostream>
using namespace std;

// Brian Kernighan’s algorithm counts set bits efficiently by clearing them one by one. The key operation is n &= (n - 1), which removes the least significant set bit from n. Each time this is done, it means one set bit has been counted and removed. The process repeats until n becomes 0, and the total number of times the loop runs gives the count of set bits. This is faster than checking each bit individually because it only iterates as many times as there are set bits in the number.
int hammingWeight(int n) {
    int countSetBits = 0;
    while(n != 0){
        countSetBits++;
        n = n & (n - 1);
    }
    return countSetBits;
}