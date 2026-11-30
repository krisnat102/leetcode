class Solution { // 6 7 8 9 1 2 3 4 5 /2       // 9 0 1 2 3 4 5 6 7 8 /
public:
    int search(vector<int>& nums, int target) {
        if (nums.empty())
            return -1;

        int left = 0, right = nums.size() - 1, mid;

        while (left <= right) {
            mid = left + (right - left) / 2;

            if (nums[mid] == target)
                return mid;

            if (nums[left] <= nums[mid]) { // is left side sorted
                if (target >= nums[left] && target < nums[mid])  // is it in the sorted side
                    right = mid - 1;
                else left = mid + 1;
            }
            else{ // is right side sorted
                if (target <= nums[right] && target > nums[mid]) // is it in the sorted side
                    left = mid + 1;
                else right = mid - 1;
            }
        }
        return -1;
    }
};