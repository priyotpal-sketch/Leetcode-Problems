// here you just have to find the pattern of the problem so you can write it manually in copy for better understanding bcoz after n>=3 and press>=3 the output will be 8 always , time and space complexity will be O(1) as it is easy to determine here .
class Solution {
public:
    int flipLights(int n, int presses) {
        if (presses == 0)
            return 1;

        if (n == 1)
            return 2;

        if (n == 2) {
            if (presses == 1)
                return 3;
            else
                return 4;
        }

        if (presses == 1)
            return 4;

        if (presses == 2)
            return 7;

        return 8;
    }
};