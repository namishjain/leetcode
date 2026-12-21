class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        // n*(n+1) / 2 - n
        int n = nums.size();
        long long ans = 0;
        ans += n;
        int curr = 1;
        for(int i = 1;i < n;i++){
            if(nums[i] == nums[i-1]){
                curr++;
            }
            else{
                long long y = curr;
                y *= (curr+1);
                y /= 2;
                y -= curr;
                ans += y;
                curr = 1;
            }
        }

        if(curr > 1){
            long long y = curr;
            y *= (curr+1);
                y /= 2;
                y -= curr;
                ans += y;
                curr = 1;
        }
        return ans;
    }
};