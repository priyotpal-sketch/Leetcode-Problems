//time and space complexity will be O(n+m) and space complexiy will be O(n) and also auxilliary space complexity will be O(n) bcoz of the set 
class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> st(nums1.begin(), nums1.end());
        vector<int> answer;

        for(int i = 0; i < nums2.size(); i++) {
            if(st.count(nums2[i])) {
                answer.push_back(nums2[i]);
                st.erase(nums2[i]);
            }
        }

        return answer;
    }
};