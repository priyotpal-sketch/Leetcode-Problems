//time and space complexity will be O(n+m) and O(n) respectively and auxilliary space complexity will also be O(n)
class Solution {
public:
    vector<string> uncommonFromSentences(string s1, string s2) {
        unordered_map<string, int> mp;
        vector<string> answer;
//note that here stringstream is just adding the both strings 
        stringstream ss(s1 + " " + s2);
        string word;
//ss>>word is extracting the each word one by one from ss and store in the word variaable which is then used by map 
        while(ss >> word) {
            mp[word]++;
        }

        for(auto it : mp) {
            if(it.second == 1) {
                answer.push_back(it.first);
            }
        }

        return answer;
    }
};