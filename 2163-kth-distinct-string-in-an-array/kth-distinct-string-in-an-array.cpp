class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mpp;
        for(int i = 0;i < arr.size();i++) mpp[arr[i]]++;
        vector<string> v;
        for(int i = 0;i < arr.size();i++){
            if(mpp[arr[i]] == 1){
                v.push_back(arr[i]);
            }
        }

        return (v.size() < k) ? "" : v[k-1];
    }
};