// time complexity will be O(n) as we traversing the freq array and strings s and space complexit will be O(1) bcoz we using constant space complexity of O(1). the important thing here is to understand that if the frequency ofseveral characters is only 1 then only one of these characters will be used that's why we have used increment operator in last to increase value by 1  , even frequency characters will be divided into half to be used at the starting and ending so they will be just add up no many what the frequency of character is they will just add up .
class Solution {
public:
    int longestPalindrome(string s) {

        vector<int> freq(128, 0);

    
        for (char ch : s) {
            freq[ch]++;
        }

        int ans = 0;
        bool hasOdd = false;

    
        for (int count : freq) {

            if (count % 2 == 0) {
                ans += count;
            }
            else {
                ans += count - 1;
                hasOdd = true;
            }
        }

        if (hasOdd) {
            ans++;
        }

        return ans;
    }
};