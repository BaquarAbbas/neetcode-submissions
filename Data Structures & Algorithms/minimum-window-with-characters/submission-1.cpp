class Solution {
public:
    string minWindow(string s, string t) {
        int have = 0;
        unordered_map<int, int> countT, window;

        for(auto ch: t){
            countT[ch]++;
        }

        int need = countT.size(), left = 0;
        int resLen = INT_MAX;
        pair<int,int> res = {-1, -1};

        for(int right = 0; right < s.size(); right++){
            char ch = s[right];
            window[ch]++;

            if(countT.count(ch) && window[ch] == countT[ch])
             have++;

            while(have == need){
                if(right - left + 1 < resLen){
                    resLen = right - left + 1;
                    //res = {left, right};
                    res.first = left;
                    res.second = right;
                }
                window[s[left]]--;
                if(countT.count(s[left]) && window[s[left]] < countT[s[left]])
                 have--;
                left++;
            }
        }
        return resLen == INT_MAX ? "": s.substr(res.first, resLen);
    }


};
