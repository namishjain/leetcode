class Solution {
public:
    void dfs(int i, int j, vector<vector<int>>&land, vector<vector<int>>&vis,int&mini, int&minj, int&maxi, int&maxj){
        int m = land.size();
        int n = land[0].size();
        if(i < 0 || j < 0 || i >= m || j >= n) return;
        if(vis[i][j]) return;
        if(land[i][j] == 0) return;
        vis[i][j] = 1;
        mini = min(mini,i);
        minj = min(minj,j);
        maxi = max(maxi,i);
        maxj = max(maxj,j);
        vector<int> dr = {1,0,-1,0};
        vector<int> dc = {0,1,0,-1};
        for(int k = 0;k < 4;k++){
            int ni = i + dr[k];
            int nj = j + dc[k];
            if(ni < 0 || nj < 0 || ni >= m || nj >= n) continue;
            if(!vis[ni][nj]) dfs(ni,nj,land,vis,mini,minj,maxi,maxj);
        }
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        vector<vector<int>> vis(m, vector<int> (n, 0));
        vector<vector<int>> ans;
        for(int i = 0;i < m;i++){
            for(int j = 0;j < n;j++){
                if(land[i][j] == 1 && !vis[i][j]){
                    int mini = INT_MAX;
                    int maxi = INT_MIN;
                    int minj = INT_MAX;
                    int maxj = INT_MIN;
                    dfs(i,j,land,vis,mini,minj,maxi,maxj);
                    ans.push_back({mini,minj,maxi,maxj});
                }
            }
        }
        return ans;
    }
};