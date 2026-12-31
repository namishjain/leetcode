class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        map<int,int> mpp;
        int n = edges.size();
        for(int i = 0;i < n;i++){
            mpp[edges[i][0]]++;
            mpp[edges[i][1]]++;
        }
        for(auto it:mpp){
            if(it.second == n) return it.first;
        }
        return -1;
    }
};