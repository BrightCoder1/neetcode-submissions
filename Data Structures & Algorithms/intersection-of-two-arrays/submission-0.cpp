class Solution {
public:
    bool binarySearch(const vector<int>& arr, int target) {
        int s = 0;
        int end = arr.size() - 1;
        int mid = s + (end - s) / 2;

        while (s <= end) {
            if (arr[mid] == target) {
                return true;
            } else if (arr[mid] < target) {
                s = mid + 1;
            } else {
                end = mid - 1;
            }

            mid = s + (end - s) / 2;
        }
        return false;
    }

    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        sort(nums1.begin(), nums1.end());
        sort(nums2.begin(), nums2.end());

        vector<int> ans;

        for (int i = 0; i < nums1.size(); i++) {
           
            if (i > 0 && nums1[i] == nums1[i - 1]) {
                continue;
            }

            if (binarySearch(nums2, nums1[i])) {
                ans.push_back(nums1[i]);
            }
        }

        return ans;
    }
};