#include<iostream>
using namespace std;

// It first builds a table BitsSetTable256[] storing the count of set bits for all 8-bit numbers (0–255). In countSetBits, the 32-bit number is divided into four 8-bit chunks, and the table is used to quickly find the set bits in each byte. Summing these gives the total set bit count. This method is efficient because it replaces bitwise loops with quick table lookups, making it ideal when frequent set bit counting is needed.
int hammingWeight(int n) {
    int setBitsTable[256];
    setBitsTable[0] = 0;
    for(int i = 1; i < 256; i++){
        setBitsTable[i] = (i & 1) + setBitsTable[i>>1];
    }
    int countSetBits = setBitsTable[n & 0xff] + setBitsTable[(n >> 8) & 0xff] + setBitsTable[(n >> 16) & 0xff] + setBitsTable[(n >> 24) & 0xff];
    return countSetBits;
}