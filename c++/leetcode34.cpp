class Solution {
public:
    int findfirst(vector<int> &nums, int target) {
        int ans = -1;
        int l = 0, r = nums.size() - 1;
        int mid = (l + r) / 2;
        while (l <= r) {
            if (nums[mid] == target) {
                ans = mid;
                r = mid - 1;
            }
           else if (nums[mid] < target) {
                l = mid + 1;
            } else {
                r = mid-1;
            }
            mid = (l + r) / 2;
        }
        return ans;
    }
    int findlast(vector<int> &nums, int target) {
        int ans = -1;
        int l = 0, r = nums.size() - 1;
        int mid = (l + r) / 2;
        while (l <= r) {
            if (nums[mid] == target) {
                ans = mid;
                l = mid + 1;
            }
            else if (nums[mid] < target) {
                l = mid + 1;
            } else {
                r = mid-1;
            }
            mid = (l + r) / 2;
        }
        return ans;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        return {findfirst(nums,target),findfirst(nums,target)};
    }
};