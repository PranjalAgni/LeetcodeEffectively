// https://leetcode.com/problems/minimum-score-by-changing-two-elements/

// Time: O(1) | Space: O(1)
class Solution {
public:
    int minimizeSum(vector<int>& nums) {
        int N = nums.size();
        sort(nums.begin(), nums.end());

        int a = nums[N - 1] - nums[2];
        int b = nums[N - 3] - nums[0];
        int c = nums[N - 2] - nums[1];
        
        return min({a, b, c});
    }
};