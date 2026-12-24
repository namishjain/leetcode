class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        int cnt1 = 0;
        int cnt2 = 0;
        int cand1 = 0;
        int cand2 = 0;
        for(int i = 0;i < n;i++){
            if(cnt1 == 0 && nums[i] != cand2){
                cnt1 = 1;
                cand1 = nums[i];
            }
            else if(cnt2 == 0 && nums[i] != cand1){
                cnt2 = 1;
                cand2 = nums[i];
            }
            else if(cand1 == nums[i]) cnt1++;
            else if(cand2 == nums[i]) cnt2++;
            else{
                cnt1--;
                cnt2--;
            }


        }
            vector<int> result;
            int threshold = nums.size() / 3;

            cnt1 = 0, cnt2 = 0;
            for (int i = 0; i < nums.size(); i++) {
                if (cand1 == nums[i]) {
                    cnt1++;
                } else if (cand2 == nums[i]) {
                    cnt2++;
                }
            }
            if (cnt1 > threshold) {
                result.push_back(cand1);
            }
            if (cnt2 > threshold) {
                result.push_back(cand2);
            }
            return result;
    }
};