// time complexity will be O(n) as we are traversing the array once and space coomplexity will be O(1)
// the use swap function here  is when there the ast product is negative and crrent number is negative then producting them will give a positive a value so you change the max and min .
        
class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int currMax = nums[0];
        int currMin = nums[0];
        int ans = nums[0];

        for (int i = 1; i < nums.size(); i++) {
            int x = nums[i];

            if (x < 0) {
                swap(currMax, currMin);
            }

            currMax = max(x, currMax * x);
            currMin = min(x, currMin * x);

            ans = max(ans, currMax);
        }

        return ans;
    }
};

