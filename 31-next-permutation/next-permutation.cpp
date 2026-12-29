class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int i = n-1;
        while(i > 0){
            if(nums[i] > nums[i-1]){
                break;
            }
            i--;
        }
        if(i != 0) {
            i--;
            for(int j = n-1;j >= i;j--){
                if(nums[j] > nums[i]){
                    swap(nums[j], nums[i]);
                    break;
                }
            }
            reverse(nums.begin() + i + 1, nums.end());
        }
        else{
            reverse(nums.begin(), nums.end());
        }
    }
};