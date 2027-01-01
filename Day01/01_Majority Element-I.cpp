// Given an integer array nums of size n, return the majority element of the array.

// The majority element of an array is an element that appears more than n/2 times in the array. The array is guaranteed to have a majority element.


class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> mp;

        int n = nums.size();

        for(int i = 0; i < n; i++) {
            mp[nums[i]]++;

            if(mp[nums[i]] > n / 2) {
                return nums[i];
            }
        }

        return -1;
    }
};