// time complexity will  be O(logn) and sapce complexity will be O(1)
class Solution {
public:
    int pivotInteger(int n) {
        long long total = 1LL * n * (n + 1) / 2;
        long long left = 1, right = n;

        while (left <= right) {
            long long mid = left + (right - left) / 2;
            long long square = mid * mid;

            if (square == total) {
                return static_cast<int>(mid);
            } else if (square < total) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }

        return -1;
    }
};
