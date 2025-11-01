#include<iostream>
using namespace std;

// It simply maintains a map(or array) of numbers to bits for a nibble. A Nibble contains 4 bits. So we need an array of up to 15. 
// int num_to_bits[16] = {0, 1, 1, 2, 1, 2, 2, 3, 1, 2, 2, 3, 2, 3, 3, 4}; 
// Now we just need to get nibbles of a given long/int/word etc recursively.
int hammingWeight(int n, int setBitsNibbleTable[]){
    if(n == 0){
        return 0;
    }
    return setBitsNibbleTable[n & 0xf] + hammingWeight(n >> 4);
}
int hammingWeight(int n) {
    int setBitsNibbleTable[16];
    setBitsNibbleTable[0] = 0;
    for(int i = 1; i < 16; i++){
        setBitsNibbleTable[i] = (i & 1) + setBitsNibbleTable[i >> 1];
    }
    return hammingWeight(n, setBitsNibbleTable);
}