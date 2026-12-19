//time complexity will be O(m+n) and  space complexity will also be O(m+n)bcoz of temp variable and n and m are size of strings s and array word resepectively .
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp = "";

        for (int i = 0; i < words.size(); i++) {
            temp += words[i];

            if (temp == s)
                return true;

            if (temp.size() > s.size())
                return false;
        }

        return false;
    }
};