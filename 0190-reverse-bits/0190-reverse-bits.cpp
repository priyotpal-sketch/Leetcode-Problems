//both space and time complexity will be O(1) ,looks there is difference betweenand reversing and complementing bits ,both are not same .
class Solution {
public:
    int reverseBits(int n) {
        int ans = 0;

        for (int i = 0; i < 32; i++) {
            ans = ans * 2 + n % 2;
            n = n / 2;
        }

        return ans;
    }
};