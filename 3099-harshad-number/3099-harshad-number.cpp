//time complexity will be O(logx) bcoz each time we doing the operation temp/10 and we use temp here so that in last we can check x%sum==0 or not if we directly use x then at the end it value will  not be same as initially .
class Solution {
public:
    int sumOfTheDigitsOfHarshadNumber(int x) {
        int temp = x;
        int sum = 0;

        while (temp > 0) {
            sum += temp % 10;
            temp /= 10;
        }

        if (x % sum == 0)
            return sum;

        return -1;
    }
};