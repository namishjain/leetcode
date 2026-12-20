class Solution {
public:
    void f(int i, vector<int>&candidates, int target, vector<int>&curr, vector<vector<int>>&ans){
        if(i >= candidates.size()){
            if(target == 0) ans.push_back(curr);
            return;
        }
        int next = i + 1;
        while (next < candidates.size() && candidates[next] == candidates[i]) {
            next++;
        }
        f(next, candidates, target, curr, ans);
        if(candidates[i] <= target){
            curr.push_back(candidates[i]);
            f(i+1,candidates,target-candidates[i],curr,ans);
            curr.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<int> curr;
        vector<vector<int>> ans;
        f(0,candidates,target,curr,ans);
        return ans;
    }
};