//Excel column names use a base-26 number system
// time complexity will be O(n)
// space complexity will be O(1)
class Solution {
public:
    int titleToNumber(string columnTitle) {
        int result = 0;

        for (char ch : columnTitle) {
            int value = ch - 'A' + 1;

            result = result * 26 + value;
        }

        return result;
    }
};
