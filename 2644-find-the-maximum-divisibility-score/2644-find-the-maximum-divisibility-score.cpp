//time complexity will be O(n*m) where n and m sizes of nums and divisors and space cmplexity will be O(1)
class Solution {
public:
    int maxDivScore(vector<int>& nums, vector<int>& divisors) {
        int maxScore = -1;
        int ans = INT_MAX;

        for (int d : divisors) {
            int count = 0;

            for (int x : nums) {
                if (x % d == 0) {
                    count++;
                }
            }

            if (count > maxScore) {
                maxScore = count;
                ans = d;
            }
            else if (count == maxScore) {
                ans = min(ans, d);
            }
        }

        return ans;
    }
};