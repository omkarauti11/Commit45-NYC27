// Given an integer array nums of size n. Return all elements which appear more than n/3 times in the array. The output can be returned in any order.


class Solution {
public:
    vector<int> majorityElementTwo(vector<int>& nums) {
        unordered_map<int, int> mp;
        vector<int> ans;

        int n = nums.size();

        // Count frequency of each element
        for(int i = 0; i < n; i++) {
            mp[nums[i]]++;
        }

        // Find elements appearing more than n/3 times
        for(auto it : mp) {
            if(it.second > n / 3) {
                ans.push_back(it.first);
            }
        }

        return ans;
    }
};