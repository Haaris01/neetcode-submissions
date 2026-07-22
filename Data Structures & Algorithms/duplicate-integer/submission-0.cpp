class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int n = nums.size();

        sort(nums.begin(), nums.end());
        int curr = INT_MIN;
        for(int i : nums){
            if(curr == i)
                return true;
            curr = i;
        }

        return false;
    }
};