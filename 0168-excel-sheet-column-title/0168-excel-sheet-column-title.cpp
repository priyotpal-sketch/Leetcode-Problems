
class Solution {
public:
    string convertToTitle(int columnNumber) {
        string result = "";

        while (columnNumber > 0) {
            columnNumber--;

            int remainder = columnNumber % 26;

            char ch = 'A' + remainder;

            result = ch + result;

            columnNumber /= 26;
        }

        return result;
    }
};
// time complexity willbe O(logn) and space complexity will be O(logn) as created a string result here .