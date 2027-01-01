class Solution {
   public:
    bool isMonotonic(vector<int>& nums) {
        bool nonDec = true, nonInc = true;

        for (int i = 1; i < nums.size(); i++) {
            if(nums[i] > nums[i - 1]){
                nonDec = false;
            }

            if(nums[i] < nums[i - 1]){
                nonInc = false;
            }
        }

        return nonDec || nonInc; 
    }
};