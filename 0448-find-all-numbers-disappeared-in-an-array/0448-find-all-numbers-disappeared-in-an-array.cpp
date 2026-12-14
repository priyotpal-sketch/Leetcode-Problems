//this is the brute force approach idea for this question having and time and space compexity both O(n) as we couting the frequency of eahc number in a map then we will start checking from 1 to n which are missing .
class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        unordered_map<int, int> freq;
        vector<int> ans;

        for (int x : nums) {
            freq[x]++;
        }

        for (int i = 1; i <= nums.size(); i++) {
            if (freq[i] == 0) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};