class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char,int>freq;
        for(int i = 0; i< chars.size(); i++){
            freq[chars[i]] = limits[i];
        }
        int points =0 ;
        for(auto i : word){
            if (freq[i]) {
                points++;
                freq[i]--;
            }
        }
        return points;
        
    }
};