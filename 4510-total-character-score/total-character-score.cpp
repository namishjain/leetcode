class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        map<char,int> index;
        for(int i = 0;i < chars.size();i++){
            index[chars[i]] = i+1;
        }
        int score = 0;
        for(int i = 0;i < word.size();i++){
            if(!index[word[i]]) continue;
            if(limits[index[word[i]]-1] > 0){
                score += 1;
                limits[index[word[i]]-1]--;
            }
        }
        return score;
    }
};