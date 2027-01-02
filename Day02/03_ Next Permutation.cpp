// A permutation of an array of integers is an arrangement of its members into a sequence or linear order.

// For example, for arr = [1,2,3], the following are all the permutations of arr:

// [1,2,3], [1,3,2], [2,1,3], [2,3,1], [3,1,2], [3,2,1].

// The next permutation of an array of integers is the next lexicographically greater permutation of its integers.

// More formally, if all the permutations of the array are sorted in lexicographical order, then the next permutation of that array is the permutation that follows it in the sorted order.

// If such arrangement is not possible (i.e., the array is the last permutation), then rearrange it to the lowest possible order (i.e., sorted in ascending order).

// The input array may contain duplicate elements. You must rearrange the numbers in-place and use only constant extra memory.


class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        // Your code goes here
        int n = nums.size();

        int i = n - 1;
        for (; i > 0; i--) {
            if (nums[i] > nums[i - 1]) {
                break;
            }
        }

        if (i != 0) {
            int index = i;
            for (int j = n - 1; j >= i; j--) {
                if (nums[j] > nums[i - 1]) {
                    index = j;
                    break;
                }
            }

            swap(nums[i - 1], nums[index]);
        }

        reverse(nums.begin() + i, nums.end());
    }
};