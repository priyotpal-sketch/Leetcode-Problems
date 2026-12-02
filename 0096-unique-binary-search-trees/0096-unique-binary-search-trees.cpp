// time complexity will be O(n^2) and space complexity will be O(n)bcoz we created a dp array here. this problem  will be solved by using dp . for 0 number of nodes total  bst will be 1 as a empty tree and for 1 number of nodes it will also be 1 . from 2 onwards we calculate forevery possibility of root ,let's say if nodes are 2(3,5) then either we select 3 as root or 5 as root and then we calculate for its right or elft subtree after dividing the nodes as per bst rule .
class Solution {
public:
    int numTrees(int n) {
        vector<int> dp(n + 1, 0);

        dp[0] = 1;
        dp[1] = 1;

        for (int nodes = 2; nodes <= n; nodes++) {
            for (int root = 1; root <= nodes; root++) {
                int left = root - 1;// we are making the bst here by dividing the  nodes into left and right subtree
                int right = nodes - root;

                dp[nodes] += dp[left] * dp[right];// we are multiply here bcoz we are here like using permutation and combination , for left subtree as 0 nodes and right subtree as 1 node  the total nodes will be dp[0]*dp[1]
            }
        }

        return dp[n];
    }
};
