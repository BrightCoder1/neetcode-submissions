class Solution {
   public:
    int pivotIndex(vector<int>& nums) {
        int total = 0;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            total += nums[i];
        }

        int left = 0;
        for(int j = 0; j < n; j++){
            if(left == total - left - nums[j]){
                return j;
            }
            left += nums[j];
        }

        return -1;
    }
};