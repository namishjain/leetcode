class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
        int i = 0;
        while(i < n){
            if(i > 0){
                while(i < n && nums[i] == nums[i-1]) i++;
            }
            int j = i+1;
            while(j < n){
                if(j > i+1){
                    while(j < n && nums[j] == nums[j-1]) j++;
                }
                int k = j+1;
                int l = n-1;
                while(k < l){
                    long long sum = nums[i];
                    sum += nums[j];
                    sum += nums[k];
                    sum += nums[l];
                    if(sum < target){
                        while(k < l && nums[k] == nums[k+1]) k++;
                        k++;
                    }
                    else if(sum > target){
                        while(k < l && nums[l] == nums[l-1]) l--;
                        l--;
                    }
                    else{
                        ans.push_back({nums[i], nums[j], nums[k], nums[l]});
                        while(k < l && nums[k] == nums[k+1]) k++;
                        k++;
                        while(k < l && nums[l] == nums[l-1]) l--;
                        l--;
                    }
                }
                j++;
            }
            i++;
        }
        return ans;
    }
};