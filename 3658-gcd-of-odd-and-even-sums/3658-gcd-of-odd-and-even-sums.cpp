//both time and space complexity will be O(1) ,look sum first n odd numbers is n^2 ,and sum of first n even number is n*(n+1) if we take gcd of this then taking n common out the gcd of n and n+1 is always 1 as they will be co-prime so gcd=n*1=n 
class Solution {
public:
    int gcdOfOddEvenSums(int n) {
        return n;
    }
};