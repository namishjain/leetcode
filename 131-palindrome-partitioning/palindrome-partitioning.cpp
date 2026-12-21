class Solution {
private:
   bool palindrome(int l,int r,string &s){
        while(l<r){
            if(s[l]!=s[r]){
                return false;
            }
            l++;
            r--;
        }
        return true;
   }
   void solve(int l,int r,string &s,vector<vector<string>>&ans,vector<string>&a){
        if(r==s.length()){
            if(l == r){
                ans.push_back(a);
            }
            return ;
        }

        if(palindrome(l,r,s)){
            a.push_back(s.substr(l,r-l+1));
            solve(r+1,r+1,s,ans,a);
            a.pop_back();
        }

        solve(l,r+1,s,ans,a);
   }

public:
    vector<vector<string>> partition(string s) {
        vector<vector<string>>ans;
        vector<string>a;
        solve(0,0,s,ans,a);
        return ans;
    }
};