class Solution { // 5 6 8 8 8 9 9 9
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int> result{-1, -1};

        if (nums.empty())
            return result;

        int left = 0, right = nums.size() - 1, mid;

        while (left <= right) {
            mid = left + (right - left) / 2;

            if (nums[mid] == target) {
                if ((mid == 0 || nums[mid - 1] != target))
                    result[0] = mid;

                right = mid - 1;
            } else if (nums[mid] < target)
                left = mid + 1;
            else
                right = mid - 1;
        }

        left = 0;
        right = nums.size() - 1;

        while (left <= right) {
            mid = left + (right - left) / 2;

            if (nums[mid] == target) {
                if ((mid == nums.size() - 1 || nums[mid + 1] != target))
                    result[1] = mid;

                left = mid + 1;
            }
            else if (nums[mid] < target)
                left = mid + 1;
            else
                right = mid - 1;
        }

        return result;
    }
};