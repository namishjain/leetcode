class Solution {
public:
    int secondHighest(string s) {
        set<int> v;
        for(int i = 0;i < s.size();i++){
            if(s[i] >= '0' && s[i] <= '9') v.insert(s[i] - '0');
        }
        vector<int>x;
        if(v.size() <= 1) return -1;
        int cnt = 0;
        for(auto it:v) x.push_back(it);
        reverse(x.begin(), x.end());
        for(auto it:x){
            if(cnt == 1) return it;
            cnt++;
        }
        return -1;
    }
};