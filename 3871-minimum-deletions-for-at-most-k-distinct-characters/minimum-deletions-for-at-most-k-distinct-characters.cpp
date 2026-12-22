class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int> mpp;
        for(int i = 0;i < s.size();i++){
            mpp[s[i]]++;
        }
        int distinctChar = mpp.size();
        if(distinctChar <= k) return 0;
        vector<pair<int,char>> vec;
        for(auto it:mpp){
            vec.push_back({it.second, it.first});
        }
        sort(vec.begin(), vec.end());
        int r = distinctChar - k;
        int minDel = 0;
        for(int i = 0;i < r;i++){
            minDel += vec[i].first;
        }
        return minDel;
    }
};