//time and space complexity will be O(n+m) as we creating the two maps and also traversing the both arrays 
class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        unordered_map<string, int> mp1, mp2;

        for(auto word : words1) {
            mp1[word]++;
        }

        for(auto word : words2) {
            mp2[word]++;
        }

        int count = 0;

        for(auto it : mp1) {
            if(it.second == 1 && mp2[it.first] == 1) {
                count++;
            }
        }

        return count;
    }
};