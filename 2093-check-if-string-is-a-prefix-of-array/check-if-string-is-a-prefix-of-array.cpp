class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string curr = "";
        for(int i = 0;i < words.size();i++){
            curr += words[i];
            if(curr == s) return true;
        }
        return false;
    }
};