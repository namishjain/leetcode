class Solution {
public:
    const int MOD = 1e9 + 7;
    int f(int i, int j, vector<int>&arr, vector<vector<int>>&dp){
        if(i >= arr.size()) return 1;
        if(dp[i][j+1] != -1) return dp[i][j+1];
        long long score = 0;
        if(j == -1){
            for(int k = 1;k <= arr[i];k++){
                score += f(i+1,k,arr,dp);
            }
        }
        else{
            if(j-1 <= arr[i] && j-1 >= 1){
                score += f(i+1,j-1,arr,dp);
            }
            if(j <= arr[i] && j >= 1){
                score += f(i+1,j,arr,dp);
            }
            if(j+1 <= arr[i] && j+1 >= 1){
                score += f(i+1,j+1,arr,dp);
            }
        }
        return dp[i][j+1] = score%MOD;
    }
    int countGoodArrays(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> dp(n+1, vector<int> (105, -1));
        int ans = f(0,-1,nums,dp);
        return ans;
    }
};