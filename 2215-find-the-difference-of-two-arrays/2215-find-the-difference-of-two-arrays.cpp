class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> st1(nums1.begin(), nums1.end());//sotring the elements in st1 by traversing the nums1 from starting to the ending 
        unordered_set<int> st2(nums2.begin(), nums2.end());//sotring the elements in st2 by traversing the nums2 from starting to the ending 

        vector<int> v1, v2;
        vector<vector<int>> answer;// noted that answer should be a 2D vector 

        for(int num : st1) {
            if(st2.count(num) == 0) {
                v1.push_back(num);
            }
        }

        for(int num : st2) {
            if(st1.count(num) == 0) {
                v2.push_back(num);
            }
        }

        answer.push_back(v1);
        answer.push_back(v2);

        return answer;
    }
};//time ,space and auxilliary space complexities will be O(n+m)