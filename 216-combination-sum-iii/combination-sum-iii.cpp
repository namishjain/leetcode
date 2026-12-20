class Solution {
public:
    void f(int i, int n, int s, int k, vector<int>&curr, vector<vector<int>>&ans){
        if(k == 0){
            if(n == 0) ans.push_back(curr);
            return;
        }
        if(i >= s) return;

        f(i+1,n,s,k,curr,ans);
        if(i <= n){
            curr.push_back(i);
            f(i+1,n-i,s,k-1,curr,ans);
            curr.pop_back();
        }
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> curr;
        vector<vector<int>> ans;
        f(1,n,10,k,curr,ans);
        return ans;
    }
};