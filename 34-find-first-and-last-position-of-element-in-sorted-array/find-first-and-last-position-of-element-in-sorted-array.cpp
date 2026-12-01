class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int left = 0;
        int right = nums.size() - 1;
        std::vector<int> result = {-1, -1};

        while (left <= right) {
            int mid = left + (right - left) / 2;
            if (nums[mid] > target) {
                right = mid - 1;
            } else if (nums[mid] < target) {
                left = mid + 1;
            } else {
                result[0] = mid;
                right = mid - 1;
            }
        }

        if (result[0] != -1) {
            left = 0;
            right = nums.size() - 1;

            while (left <= right) {
                int mid = left + (right - left) / 2;
                if (nums[mid] > target) {
                    right = mid - 1;
                } else if (nums[mid] < target) {
                    left = mid + 1;
                } else {
                    result[1] = mid;
                    left = mid + 1;
                }
            }
        }

        return result;
    }
};