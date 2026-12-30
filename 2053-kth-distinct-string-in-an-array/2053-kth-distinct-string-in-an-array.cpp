//time and space complexity will be O(n) both we are traversing the array twice and also using a map which can store upto n strings of the array 
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mp;

        for(int i = 0; i < arr.size(); i++) {
            mp[arr[i]]++;
        }

        int count = 0;

        for(int i = 0; i < arr.size(); i++) {
            if(mp[arr[i]] == 1) {
                count++;

                if(count == k)
                    return arr[i];
            }
        }

        return "";
    }
};