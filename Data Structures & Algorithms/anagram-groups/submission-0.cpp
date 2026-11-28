class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> freq;
        for(auto &s: strs){
            vector<int> charFreq(26, 0);
            for(char ch: s){
                charFreq[ch - 'a']++;
            }
            string key = to_string(charFreq[0]);
            for(int i = 1; i < 26; i++){
                key +=  ", " + to_string(charFreq[i]);
            }
            freq[key].push_back(s);
        }
        vector<vector<string>> res;
        for(auto &pr: freq){
            res.push_back(pr.second);
        }
        return res;

    }
};
