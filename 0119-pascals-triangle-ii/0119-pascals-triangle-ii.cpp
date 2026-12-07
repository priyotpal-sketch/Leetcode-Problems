class Solution {
public:
    vector<int> getRow(int rowIndex) {
//time complexity willbe O(n^2) and space complexity will be O(n),the main thing here is understand that we have to go backwards while calculating the ans[j] values .
        vector<int> ans(rowIndex + 1, 1);

        for (int i = 2; i <= rowIndex; i++) {

            for (int j = i - 1; j >= 1; j--) {

                ans[j] = ans[j] + ans[j - 1];

            }
        }

        return ans;
    }
};