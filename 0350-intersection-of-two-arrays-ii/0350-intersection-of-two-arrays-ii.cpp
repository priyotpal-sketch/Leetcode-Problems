//time comlexity will be O(n+m) and space complexity will be O(n) and auxilliary space complexity will also be O(n)
class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> mp;
        vector<int> answer;

        for(int num : nums1) {
            mp[num]++;
        }

        for(int num : nums2) {
            if(mp[num] > 0 && mp.count(num)) {
                answer.push_back(num);
                mp[num]--;
            }
        }

        return answer;
    }
};