class Solution {
public:
    int findClosestNumber(vector<int>& nums) {
        int smallest = nums[0];

        for (int i = 1; i < nums.size(); i++) {
            if (abs(nums[i]) < abs(smallest) ||
                (abs(nums[i]) == abs(smallest) && nums[i] > smallest)) {
                smallest = nums[i];
            }
        }
        return smallest;
    }
};
