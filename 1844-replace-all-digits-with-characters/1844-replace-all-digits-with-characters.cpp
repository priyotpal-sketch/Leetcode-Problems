// time complexity will be O(n) as we traverisng throght the strings and space complexity will be O(1) 
class Solution {
public:
    string replaceDigits(string s) {
        for (int i = 1; i < s.size(); i += 2) {
            s[i] = s[i-1] + (s[i] - '0');
        }
        return s;
    }
};