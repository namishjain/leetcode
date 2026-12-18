class Solution {
public:
    int calcSum(int n){
        int sum = 0;
        while(n != 0){
            sum += n % 10;
            n /= 10;
        }
        return sum;
    }
    long long countPairs(vector<int>& nums, int d) {
        vector<int> digitSum;
        for(int i = 0; i < nums.size(); i++){
            digitSum.push_back(calcSum(nums[i]));
        }

        unordered_map<int,int> mpp;
        long long ans = 0;
        for(int j = d; j < nums.size(); j++){
            mpp[digitSum[j - d]]++;

            ans += mpp[digitSum[j]];
        }
        
        return ans;
    }
};