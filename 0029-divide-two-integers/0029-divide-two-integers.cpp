//time complexity will be O(log(q+1)+1)where q is the maginitude of number and space complexity will be O(1)
class Solution {
public:
    int divide(int dividend, int divisor) {
        if (dividend == INT_MIN && divisor == -1)
            return INT_MAX;
        //bool here is just determining that whether the finl answer will be positive or negative
        bool negative = (dividend < 0) != (divisor < 0);

        long long a = abs((long long)dividend);
        long long b = abs((long long)divisor);

        long long count = 0;

        while (a >= b) {
            long long temp = b;
            long long multiple = 1;

            while (temp + temp <= a) {
                temp = temp + temp;
                multiple = multiple + multiple;
            }

            a = a - temp;
            count += multiple;
        }

        return negative ? -count : count;
    }
};